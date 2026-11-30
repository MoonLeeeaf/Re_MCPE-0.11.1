// NativeActivity entry for the reconstructed Android build. It owns the
// AppPlatform/EGL surface and drives MinecraftClient's tick + GUI render loop.

#if defined(__ANDROID__)

#include <android/native_activity.h>
#include <android/input.h>
#include <android/looper.h>
#include <android/log.h>

#include <atomic>
#include <cstdlib>
#include <thread>

#include "AndroidRuntime.h"
#include "../client/MinecraftClient.h"
#include "../client/gui/GLGuiRenderContext.h"
#include "../platform/AppPlatform_android.h"

#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, "MCPE", __VA_ARGS__)

namespace {
MinecraftClient* g_client = 0;
AppPlatform_android* g_platform = 0;
GuiRenderContext* g_renderer = 0;

struct NativeApp {
	ANativeActivity* activity;
	AInputQueue* inputQueue;
	std::atomic<bool> inputRunning;
	std::thread inputThread;
};

static int onInputEvent(int, int, void* data);

static void inputLoop(NativeApp* app)
{
	ALooper* looper = ALooper_prepare(ALOOPER_PREPARE_ALLOW_NON_CALLBACKS);
	if (!looper || !app->inputQueue) return;

	AInputQueue_attachLooper(app->inputQueue, looper, ALOOPER_POLL_CALLBACK,
	                         onInputEvent, app);
	while (app->inputRunning.load()) {
		ALooper_pollAll(100, 0, 0, 0);
	}
	AInputQueue_detachLooper(app->inputQueue);
}

static int onInputEvent(int, int, void* data)
{
	NativeApp* app = (NativeApp*)data;
	if (!app || !app->inputQueue) return 1;

	AInputEvent* event = 0;
	while (AInputQueue_getEvent(app->inputQueue, &event) >= 0) {
		if (AInputQueue_preDispatchEvent(app->inputQueue, event)) {
			continue;
		}

		int handled = 1;
		int type = AInputEvent_getType(event);
		if (type == AINPUT_EVENT_TYPE_KEY) {
			int code = AKeyEvent_getKeyCode(event);
			int action = AKeyEvent_getAction(event);
			if (code == AKEYCODE_VOLUME_UP || code == AKEYCODE_VOLUME_DOWN || code == AKEYCODE_VOLUME_MUTE) {
				// Let the Activity/PhoneWindow adjust the STREAM_MUSIC volume.
				handled = 0;
			} else if (code == AKEYCODE_BACK && action == AKEY_EVENT_ACTION_UP && g_client) {
				g_client->handleBack(false);
			}
		} else if (type == AINPUT_EVENT_TYPE_MOTION && g_client) {
			const int raw = AMotionEvent_getAction(event);
			const int action = raw & AMOTION_EVENT_ACTION_MASK;
			const auto point = [&](size_t i) {
				return MinecraftClient::TouchPoint{AMotionEvent_getPointerId(event, i),
				                                  AMotionEvent_getX(event, i), AMotionEvent_getY(event, i)};
			};
			if (action == AMOTION_EVENT_ACTION_CANCEL) g_client->enqueueTouch(3, nullptr, 0);
			else if (action == AMOTION_EVENT_ACTION_MOVE) {
				MinecraftClient::TouchPoint points[32];
				const auto count = AMotionEvent_getPointerCount(event);
				if (count <= 32) {
					for (size_t i = 0; i < count; ++i) points[i] = point(i);
					g_client->enqueueTouch(2, points, count);
				} else g_client->enqueueTouch(3, nullptr, 0);
			} else if (action == AMOTION_EVENT_ACTION_DOWN || action == AMOTION_EVENT_ACTION_POINTER_DOWN ||
			           action == AMOTION_EVENT_ACTION_UP || action == AMOTION_EVENT_ACTION_POINTER_UP) {
				const size_t i = (raw & AMOTION_EVENT_ACTION_POINTER_INDEX_MASK) >> AMOTION_EVENT_ACTION_POINTER_INDEX_SHIFT;
				const auto sample = point(i);
				g_client->enqueueTouch(action == AMOTION_EVENT_ACTION_DOWN || action == AMOTION_EVENT_ACTION_POINTER_DOWN ? 0 : 1, &sample, 1);
			}
		}
		// TODO: forward remaining key/touch details to the active Screen.

		AInputQueue_finishEvent(app->inputQueue, event, handled);
	}
	return 1;
}
}

MinecraftClient* AndroidRuntime_getClient() { return g_client; }
void AndroidRuntime_setClient(MinecraftClient* client) { g_client = client; }
AppPlatform_android* AndroidRuntime_getPlatform() { return g_platform; }
void AndroidRuntime_setPlatform(AppPlatform_android* platform) { g_platform = platform; }
GuiRenderContext* AndroidRuntime_getRenderer() { return g_renderer; }
void AndroidRuntime_setRenderer(GuiRenderContext* renderer) { g_renderer = renderer; }

static void ensureRenderer()
{
	if (g_renderer || !g_platform) return;
	g_renderer = new GLGuiRenderContext(g_platform);
	AndroidRuntime_setRenderer(g_renderer);
	if (g_client) g_client->setRenderer(g_renderer);
}

static void onWindowCreated(ANativeActivity*, ANativeWindow* window)
{
	if (!g_platform) return;
	g_platform->setNativeWindow(window);
	ensureRenderer();
	if (g_renderer && g_client) g_client->setRenderer(g_renderer);
}

static void onWindowDestroyed(ANativeActivity*, ANativeWindow* window)
{
	// Do not delete GL objects here: EGL teardown happens on the render
	// thread. Only drop the window and request a context rebuild.
	if (g_platform) g_platform->destroyNativeWindow(window);
}

static void onWindowResized(ANativeActivity*, ANativeWindow* window)
{
	if (g_platform) g_platform->setNativeWindow(window);
}

static void onPause(ANativeActivity*)
{
	if (g_platform) g_platform->setRenderActive(false);
	if (g_client) g_client->onAppSuspended();
}

static void onResume(ANativeActivity*)
{
	if (g_platform) g_platform->setRenderActive(true);
	if (g_client) {
		g_client->onAppResumed();
		g_client->start();
	}
}

static void onFocusChanged(ANativeActivity*, int focused)
{
	if (!g_client) return;
	if (focused) g_client->onAppFocusGained();
	else g_client->onAppFocusLost();
}

static void onLowMemory(ANativeActivity*)
{
	if (g_client) g_client->onLowMemory();
}

static void onInputQueueCreated(ANativeActivity* activity, AInputQueue* queue)
{
	NativeApp* app = (NativeApp*)activity->instance;
	if (!app) return;
	if (app->inputThread.joinable()) {
		app->inputRunning = false;
		app->inputThread.join();
	}
	app->inputQueue = queue;
	app->inputRunning = true;
	app->inputThread = std::thread(inputLoop, app);
}

static void onInputQueueDestroyed(ANativeActivity* activity, AInputQueue*)
{
	NativeApp* app = (NativeApp*)activity->instance;
	if (!app) return;
	app->inputRunning = false;
	if (app->inputThread.joinable()) app->inputThread.join();
	app->inputQueue = 0;
}

static void onDestroy(ANativeActivity* activity)
{
	NativeApp* app = (NativeApp*)activity->instance;
	if (app) {
		app->inputRunning = false;
		if (app->inputThread.joinable()) app->inputThread.join();
	}
	if (auto* client = g_client) {
		AndroidRuntime_setClient(nullptr);
		client->stop();
		delete client;
	}
	if (g_renderer) {
		static_cast<GLGuiRenderContext*>(g_renderer)->onContextReset();
		delete g_renderer;
		g_renderer = 0;
		AndroidRuntime_setRenderer(0);
	}
	if (g_platform) {
		delete g_platform;
		g_platform = 0;
		AndroidRuntime_setPlatform(0);
	}
	delete app;
	activity->instance = 0;
}

extern "C" JNIEXPORT void ANativeActivity_onCreate(ANativeActivity* activity,
                                                   void* savedState,
                                                   size_t savedStateSize)
{
	(void)savedState;
	(void)savedStateSize;

	NativeApp* app = new NativeApp();
	app->activity = activity;
	app->inputQueue = 0;
	app->inputRunning = false;
	activity->instance = app;

	activity->callbacks->onNativeWindowCreated = onWindowCreated;
	activity->callbacks->onNativeWindowDestroyed = onWindowDestroyed;
	activity->callbacks->onNativeWindowResized = onWindowResized;
	activity->callbacks->onPause = onPause;
	activity->callbacks->onResume = onResume;
	activity->callbacks->onWindowFocusChanged = onFocusChanged;
	activity->callbacks->onInputQueueCreated = onInputQueueCreated;
	activity->callbacks->onInputQueueDestroyed = onInputQueueDestroyed;
	activity->callbacks->onLowMemory = onLowMemory;
	activity->callbacks->onDestroy = onDestroy;

	AppPlatform_android* platform = new AppPlatform_android();
	platform->initWithActivity(activity);
	AndroidRuntime_setPlatform(platform);
	g_platform = platform;

	MinecraftClient* client = AndroidRuntime_getClient();
	if (!client) {
		client = new MinecraftClient();
		AndroidRuntime_setClient(client);
		g_client = client;
		client->setPlatform(platform);
		client->start();
	} else {
		g_client = client;
		client->setPlatform(platform);
	}
}

#endif /*__ANDROID__*/
