#include "AppPlatform_android.h"

#if defined(__ANDROID__)

#include <android/asset_manager.h>
#include <android/log.h>

#include <sys/types.h>
#include <cstring>
#include <vector>

#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, "MCPE", __VA_ARGS__)

AppPlatform_android* AppPlatform_android::instance = 0;

AppPlatform_android::AppPlatform_android()
	: activity(0),
	  window(0),
	  display(EGL_NO_DISPLAY),
	  surface(EGL_NO_SURFACE),
	  context(EGL_NO_CONTEXT),
	  config(0),
	  swapIntervalSet(false),
	  width(854),
	  height(480)
{
}

AppPlatform_android::~AppPlatform_android()
{
	destroyNativeWindow();
	if (display != EGL_NO_DISPLAY) {
		eglTerminate(display);
		display = EGL_NO_DISPLAY;
	}
	if (instance == this) instance = 0;
}

void AppPlatform_android::initWithActivity(ANativeActivity* value)
{
	activity = value;
	instance = this;
	// The asset manager is used lazily by readAssetFile().
}

void AppPlatform_android::setNativeWindow(ANativeWindow* value)
{
	std::lock_guard<std::mutex> frameLock(frameMutex);
	std::lock_guard<std::mutex> lock(mutex);
	if (window == value) {
		if (window) {
			width = ANativeWindow_getWidth(window);
			height = ANativeWindow_getHeight(window);
			if (width <= 0) width = 854;
			if (height <= 0) height = 480;
		}
		return;
	}

	destroyContext();
	window = value;
	if (window) {
		width = ANativeWindow_getWidth(window);
		height = ANativeWindow_getHeight(window);
		if (width <= 0) width = 854;
		if (height <= 0) height = 480;
	}
}

void AppPlatform_android::destroyNativeWindow()
{
	std::lock_guard<std::mutex> frameLock(frameMutex);
	std::lock_guard<std::mutex> lock(mutex);
	destroyContext();
	window = 0;
}

bool AppPlatform_android::createContext()
{
	if (!window) return false;

	if (display == EGL_NO_DISPLAY) {
		display = eglGetDisplay(EGL_DEFAULT_DISPLAY);
		if (display == EGL_NO_DISPLAY) return false;
		if (!eglInitialize(display, 0, 0)) {
			display = EGL_NO_DISPLAY;
			return false;
		}
	}

	if (!config) {
		EGLint attribs[] = {
			EGL_RENDERABLE_TYPE, EGL_OPENGL_ES2_BIT,
			EGL_SURFACE_TYPE, EGL_WINDOW_BIT,
			EGL_RED_SIZE, 8,
			EGL_GREEN_SIZE, 8,
			EGL_BLUE_SIZE, 8,
			EGL_ALPHA_SIZE, 8,
			EGL_DEPTH_SIZE, 16,
			EGL_NONE
		};
		EGLint count = 0;
		if (!eglChooseConfig(display, attribs, &config, 1, &count) || count < 1) {
			LOGI("eglChooseConfig failed");
			return false;
		}
	}

	if (context == EGL_NO_CONTEXT) {
		EGLint contextAttribs[] = { EGL_CONTEXT_CLIENT_VERSION, 2, EGL_NONE };
		context = eglCreateContext(display, config, EGL_NO_CONTEXT, contextAttribs);
		if (context == EGL_NO_CONTEXT) {
			LOGI("eglCreateContext failed");
			return false;
		}
	}

	if (surface == EGL_NO_SURFACE) {
		surface = eglCreateWindowSurface(display, config, window, 0);
		if (surface == EGL_NO_SURFACE) {
			LOGI("eglCreateWindowSurface failed");
			return false;
		}
	}

	return true;
}

void AppPlatform_android::destroyContext()
{
	if (display == EGL_NO_DISPLAY) return;
	eglMakeCurrent(display, EGL_NO_SURFACE, EGL_NO_SURFACE, EGL_NO_CONTEXT);
	if (surface != EGL_NO_SURFACE) {
		eglDestroySurface(display, surface);
		surface = EGL_NO_SURFACE;
	}
	if (context != EGL_NO_CONTEXT) {
		eglDestroyContext(display, context);
		context = EGL_NO_CONTEXT;
	}
}

int AppPlatform_android::getScreenWidth() const
{
	return width;
}

int AppPlatform_android::getScreenHeight() const
{
	return height;
}

bool AppPlatform_android::hasSurface() const
{
	return window != 0;
}

bool AppPlatform_android::makeCurrent()
{
	std::lock_guard<std::mutex> lock(mutex);
	if (!window) return false;
	if (!createContext()) return false;
	if (eglMakeCurrent(display, surface, surface, context) != EGL_TRUE) {
		return false;
	}
	if (!swapIntervalSet) {
		eglSwapInterval(display, 1);
		swapIntervalSet = true;
	}
	return true;
}

bool AppPlatform_android::lockFrame()
{
	frameMutex.lock();
	if (!makeCurrent()) {
		frameMutex.unlock();
		return false;
	}
	return true;
}

void AppPlatform_android::unlockFrame()
{
	swapBuffers();
	frameMutex.unlock();
}

void AppPlatform_android::swapBuffers()
{
	std::lock_guard<std::mutex> lock(mutex);
	if (display != EGL_NO_DISPLAY && surface != EGL_NO_SURFACE) {
		eglSwapBuffers(display, surface);
	}
}

void AppPlatform_android::tick()
{
}

void AppPlatform_android::finish()
{
	if (activity) {
		ANativeActivity_finish(activity);
	}
}

std::string AppPlatform_android::readAssetFile(const std::string& name)
{
	if (!activity || !activity->assetManager) return std::string();

	AAsset* asset = AAssetManager_open(activity->assetManager, name.c_str(),
	                                   AASSET_MODE_BUFFER);
	if (!asset) return std::string();

	off_t length = AAsset_getLength(asset);
	std::string result;
	result.resize((size_t)length);
	int read = AAsset_read(asset, &result[0], (size_t)length);
	AAsset_close(asset);
	if (read < 0) return std::string();
	result.resize((size_t)read);
	return result;
}

#endif /*__ANDROID__*/
