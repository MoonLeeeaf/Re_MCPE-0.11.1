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
			if (code == AKEYCODE_BACK && action == AKEY_EVENT_ACTION_UP && g_client) {
				g_client->handleBack(true);
			}
		} else if (type == AINPUT_EVENT_TYPE_MOTION && g_client) {
			int action = AMotionEvent_getAction(event) & AMOTION_EVENT_ACTION_MASK;
			float x = AMotionEvent_getX(event, 0);
			float y = AMotionEvent_getY(event, 0);
			g_client->handleTouch(action, x, y);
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

static void onWindowDestroyed(ANativeActivity*, ANativeWindow*)
{
	// Do not delete GL objects here: EGL teardown happens on the render
	// thread. Only drop the window and request a context rebuild.
	if (g_platform) g_platform->destroyNativeWindow();
}

static void onWindowResized(ANativeActivity*, ANativeWindow* window)
{
	if (g_platform) g_platform->setNativeWindow(window);
}

static void onPause(ANativeActivity*)
{
	if (g_client) g_client->onAppSuspended();
}

static void onResume(ANativeActivity*)
{
	if (g_client) g_client->onAppResumed();
	// Screen off/on can destroy the EGL surface without a new
	// onNativeWindowCreated callback. The render thread will tear down and
	// rebuild the context on its next makeCurrent().
	if (g_platform) g_platform->requestContextReset();
}

static void onFocusLost(ANativeActivity*)
{
	if (g_client) g_client->onAppFocusLost();
}

static void onFocusGained(ANativeActivity*)
{
	if (g_client) g_client->onAppFocusGained();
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
	if (g_client) {
		if (g_client == AndroidRuntime_getClient()) AndroidRuntime_setClient(0);
		g_client->stop();
		delete g_client;
		g_client = 0;
	}
	if (g_renderer) {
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
	activity->callbacks->onWindowFocusChanged = 0;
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
