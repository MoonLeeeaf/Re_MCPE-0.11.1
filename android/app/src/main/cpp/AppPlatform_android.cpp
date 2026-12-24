#include "AppPlatform_android.h"
#include "client/renderer/JavaResourcePack.h"

#if defined(__ANDROID__)

#include <android/asset_manager.h>
#include <android/log.h>
#include <jni.h>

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
	  contextResetRequested(false),
	  contextResetDone(false),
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
		// A resize of the same window only changes the viewport. Recreating
		// EGL here can feed back into another resize from setBuffersGeometry.
		return;
	}

	if (value) ANativeWindow_acquire(value);
	if (window) ANativeWindow_release(window);
	window = value;
	contextResetRequested = true;
	if (window) {
		width = ANativeWindow_getWidth(window);
		height = ANativeWindow_getHeight(window);
		if (width <= 0) width = 854;
		if (height <= 0) height = 480;
	}
}

void AppPlatform_android::destroyNativeWindow(ANativeWindow* expected)
{
	std::lock_guard<std::mutex> frameLock(frameMutex);
	std::lock_guard<std::mutex> lock(mutex);
	// EGL teardown must happen on the render thread, which owns the current
	// context. Just drop the window and mark the context for recreation.
	if (expected && expected != window) return;
	if (window) ANativeWindow_release(window);
	window = nullptr;
	contextResetRequested = true;
}

void AppPlatform_android::setRenderActive(bool active)
{
	std::lock_guard<std::mutex> lock(mutex);
	renderActive = active;
	contextResetRequested = true;
}

bool AppPlatform_android::consumeContextReset()
{
	return contextResetDone.exchange(false);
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
		if (!eglBindAPI(EGL_OPENGL_ES_API)) return false;
		EGLint contextAttribs[] = { EGL_CONTEXT_CLIENT_VERSION, 2, EGL_NONE };
		context = eglCreateContext(display, config, EGL_NO_CONTEXT, contextAttribs);
		if (context == EGL_NO_CONTEXT) {
			LOGI("eglCreateContext failed: 0x%x", eglGetError());
			return false;
		}
	}

	if (surface == EGL_NO_SURFACE) {
		EGLint format = 0;
		if (eglGetConfigAttrib(display, config, EGL_NATIVE_VISUAL_ID, &format))
			ANativeWindow_setBuffersGeometry(window, 0, 0, format);
		surface = eglCreateWindowSurface(display, config, window, 0);
		if (surface == EGL_NO_SURFACE) {
			LOGI("eglCreateWindowSurface failed: 0x%x", eglGetError());
			return false;
		}
	}

	return true;
}

void AppPlatform_android::resetContext()
{
	destroyContext();
	swapIntervalSet = false;
	contextResetDone = true;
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
	std::lock_guard<std::mutex> lock(mutex);
	return width;
}

int AppPlatform_android::getScreenHeight() const
{
	std::lock_guard<std::mutex> lock(mutex);
	return height;
}

bool AppPlatform_android::hasSurface() const
{
	std::lock_guard<std::mutex> lock(mutex);
	return renderActive && window != nullptr;
}

bool AppPlatform_android::makeCurrent()
{
	std::lock_guard<std::mutex> lock(mutex);
	if (!renderActive || !window) return false;

	if (contextResetRequested.exchange(false)) {
		resetContext();
	}

	if (!createContext()) { resetContext(); return false; }
	if (eglMakeCurrent(display, surface, surface, context) != EGL_TRUE) {
		const EGLint error = eglGetError();
		LOGI("eglMakeCurrent failed: 0x%x", error);
		resetContext();
		if (error == EGL_BAD_DISPLAY || error == EGL_NOT_INITIALIZED) {
			display = EGL_NO_DISPLAY;
			config = nullptr;
		}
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
		if (renderActive && !eglSwapBuffers(display, surface)) {
			const EGLint error = eglGetError();
			LOGI("eglSwapBuffers failed: 0x%x", error);
			resetContext();
			if (error == EGL_BAD_DISPLAY || error == EGL_NOT_INITIALIZED) {
				display = EGL_NO_DISPLAY;
				config = nullptr;
			}
		}
	}
}

void AppPlatform_android::tick()
{
	std::lock_guard<std::mutex> frameLock(frameMutex);
	std::lock_guard<std::mutex> lock(mutex);
	if ((!renderActive || !window) && (context != EGL_NO_CONTEXT || surface != EGL_NO_SURFACE)) resetContext();
}

void AppPlatform_android::releaseRenderThread()
{
	std::lock_guard<std::mutex> frameLock(frameMutex);
	std::lock_guard<std::mutex> lock(mutex);
	resetContext();
	eglReleaseThread();
}

void AppPlatform_android::finish()
{
	if (activity) {
		ANativeActivity_finish(activity);
	}
}

std::string AppPlatform_android::getDataPath() const
{
	// NativeActivity supplies getExternalFilesDir(null), including the package name.
	if (activity && activity->externalDataPath)
		return std::string(activity->externalDataPath);
	return std::string();
}

bool AppPlatform_android::pickSkin()
{
	if (!activity || !activity->clazz || !activity->vm) return false;
	{
		std::lock_guard<std::mutex> lock(skinMutex);
		if (skinStatus) return false;
		skinStatus=-1;
	}
	JNIEnv* env=nullptr;
	const bool attach=activity->vm->GetEnv(reinterpret_cast<void**>(&env),JNI_VERSION_1_6)!=JNI_OK;
	if (attach && activity->vm->AttachCurrentThread(&env,nullptr)!=JNI_OK) { finishSkinPick(3,{}); return true; }
	jclass cls=env->GetObjectClass(activity->clazz);
	jmethodID method=cls ? env->GetMethodID(cls,"pickSkinPng","()V") : nullptr;
	if (method) env->CallVoidMethod(activity->clazz,method);
	if (env->ExceptionCheck()) { env->ExceptionClear(); method=nullptr; }
	if (cls) env->DeleteLocalRef(cls);
	if (attach) activity->vm->DetachCurrentThread();
	if (!method) finishSkinPick(3,{});
	return true;
}

bool AppPlatform_android::importResourcePack() {
	if(!activity || !activity->clazz || !activity->vm)return false;
	{
		std::lock_guard<std::mutex> lock(skinMutex);
		if(packStatus)return false;
		packStatus=-1;
	}
	JNIEnv* env=nullptr;const bool attach=activity->vm->GetEnv(reinterpret_cast<void**>(&env),JNI_VERSION_1_6)!=JNI_OK;
	if(attach && activity->vm->AttachCurrentThread(&env,nullptr)!=JNI_OK){finishPackImport(3,{});return true;}
	auto cls=env->GetObjectClass(activity->clazz);auto method=cls?env->GetMethodID(cls,"pickResourcePackZip","()V"):nullptr;
	if(method)env->CallVoidMethod(activity->clazz,method);
	if(env->ExceptionCheck()){env->ExceptionClear();method=nullptr;}
	if(cls)env->DeleteLocalRef(cls);
	if(attach)activity->vm->DetachCurrentThread();
	if(!method)finishPackImport(3,{});
	return true;
}

void AppPlatform_android::finishPackImport(int status,std::string id) {
	std::lock_guard<std::mutex> lock(skinMutex);
	if(packStatus!=-1)return;
	importedPack=std::move(id);packStatus=status;
}

int AppPlatform_android::pollResourcePack(std::string& id) {
	std::lock_guard<std::mutex> lock(skinMutex);
	if(packStatus<=0)return 0;
	const int result=packStatus;packStatus=0;id=std::move(importedPack);
	return result;
}

int AppPlatform_android::pollSkin(std::string& bytes)
{
	std::lock_guard<std::mutex> lock(skinMutex);
	if (skinStatus<=0) return 0;
	bytes=std::move(skinBytes);
	const int result=skinStatus;
	skinStatus=0;
	return result;
}

void AppPlatform_android::finishSkinPick(int status,std::string bytes)
{
	std::lock_guard<std::mutex> lock(skinMutex);
	if (skinStatus!=-1) return;
	skinBytes=std::move(bytes);
	skinStatus=status;
}

void AppPlatform_android::showKeyboard(const std::string& text, int maxLength)
{
	if (!activity || !activity->clazz || !activity->vm) return;

	JNIEnv* env = 0;
	bool attached = false;
	if (activity->vm->GetEnv((void**)&env, JNI_VERSION_1_6) != JNI_OK) {
		if (activity->vm->AttachCurrentThread(&env, 0) != JNI_OK)
			return;
		attached = true;
	}

	jclass cls = env->GetObjectClass(activity->clazz);
	if (cls) {
		jmethodID method = env->GetMethodID(cls, "showKeyboard",
		                                    "(Ljava/lang/String;IZ)V");
		if (method) {
			jstring value = env->NewStringUTF(text.c_str());
			env->CallVoidMethod(activity->clazz, method, value, maxLength,
			                    JNI_FALSE);
			if (value) env->DeleteLocalRef(value);
		}
		env->DeleteLocalRef(cls);
	}

	if (attached) activity->vm->DetachCurrentThread();
}

void AppPlatform_android::hideKeyboard()
{
	if (!activity || !activity->clazz || !activity->vm) return;

	JNIEnv* env = 0;
	bool attached = false;
	if (activity->vm->GetEnv((void**)&env, JNI_VERSION_1_6) != JNI_OK) {
		if (activity->vm->AttachCurrentThread(&env, 0) != JNI_OK)
			return;
		attached = true;
	}

	jclass cls = env->GetObjectClass(activity->clazz);
	if (cls) {
		jmethodID method = env->GetMethodID(cls, "hideKeyboard", "()V");
		if (method) env->CallVoidMethod(activity->clazz, method);
		env->DeleteLocalRef(cls);
	}

	if (attached) activity->vm->DetachCurrentThread();
}

void AppPlatform_android::playSoundAsset(const std::string& path, float left, float right, float pitch)
{
	if (!activity || !activity->clazz || !activity->vm) return;
	JNIEnv* env = nullptr;
	bool attached = false;
	if (activity->vm->GetEnv(reinterpret_cast<void**>(&env), JNI_VERSION_1_6) != JNI_OK) {
		if (activity->vm->AttachCurrentThread(&env, nullptr) != JNI_OK) return;
		attached = true;
	}
	jclass cls = env->GetObjectClass(activity->clazz);
	if (cls) {
		const auto method = env->GetMethodID(cls, "playSoundAsset", "(Ljava/lang/String;FFF)V");
		if (method) {
			const auto value = env->NewStringUTF(path.c_str());
			if (value) {
				env->CallVoidMethod(activity->clazz, method, value, left, right, pitch);
				env->DeleteLocalRef(value);
			}
		}
		env->DeleteLocalRef(cls);
	}
	if (env->ExceptionCheck()) {
		env->ExceptionDescribe();
		env->ExceptionClear();
	}
	if (attached) activity->vm->DetachCurrentThread();
}

bool AppPlatform_android::playPackSound(const std::string& pack,const std::string& path,float left,float right,float pitch) {
	if(!activity || !activity->clazz || !activity->vm) return false;
	JNIEnv* env=nullptr; bool attached=false;
	if(activity->vm->GetEnv(reinterpret_cast<void**>(&env),JNI_VERSION_1_6)!=JNI_OK) {
		if(activity->vm->AttachCurrentThread(&env,nullptr)!=JNI_OK) return false;
		attached=true;
	}
	bool played=false;
	if(auto cls=env->GetObjectClass(activity->clazz)) {
		const auto method=env->GetMethodID(cls,"playPackSound","(Ljava/lang/String;[BFFF)I");
		if(method) {
			auto key=env->NewStringUTF((pack+"/"+path).c_str());
			if(key) {
				int state=env->CallIntMethod(activity->clazz,method,key,nullptr,left,right,pitch);
				if(state==0 && !env->ExceptionCheck()) {
					const auto bytes=JavaResourcePack::soundFile(this,pack,path);
					auto data=env->NewByteArray(bytes.size());
					if(data) {
						if(!bytes.empty()) env->SetByteArrayRegion(data,0,bytes.size(),reinterpret_cast<const jbyte*>(bytes.data()));
						state=env->CallIntMethod(activity->clazz,method,key,data,left,right,pitch);
						env->DeleteLocalRef(data);
					}
				}
				played=state==1;env->DeleteLocalRef(key);
			}
		}
		env->DeleteLocalRef(cls);
	}
	if(env->ExceptionCheck()) {env->ExceptionClear();played=false;}
	if(attached) activity->vm->DetachCurrentThread();
	return played;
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
