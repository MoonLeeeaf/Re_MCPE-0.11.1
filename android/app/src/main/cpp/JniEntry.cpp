// JNI entry skeleton for the Android build. The real 0.11.1 native layer
// registers many more entry points and bridges AppPlatform/Activity events;
// this file provides the symbols declared by MainActivity.java so the
// library can be loaded and a native tick loop can be started/stopped.

#if defined(__ANDROID__)

#include <jni.h>

#include <atomic>
#include <mutex>
#include <string>

#include "client/MinecraftClient.h"
#include "AppPlatform_android.h"
#include "AndroidRuntime.h"

namespace {
JavaVM* g_vm = 0;
std::mutex g_clientMutex;
jobject g_activity = 0;

std::string jstringToUtf8(JNIEnv* env, jstring value)
{
	if (!value) return std::string();
	const char* chars = env->GetStringUTFChars(value, 0);
	if (!chars) return std::string();
	std::string result(chars);
	env->ReleaseStringUTFChars(value, chars);
	return result;
}
}

extern "C" JNIEXPORT jint JNICALL JNI_OnLoad(JavaVM* vm, void*)
{
	g_vm = vm;
	return JNI_VERSION_1_6;
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_MainActivity_nativeRegisterThis(JNIEnv* env, jobject thiz)
{
	std::lock_guard<std::mutex> lock(g_clientMutex);
	if (AndroidRuntime_getClient()) return;

	MinecraftClient* client = new MinecraftClient();
	AndroidRuntime_setClient(client);
	client->setPlatform(AndroidRuntime_getPlatform());
	client->setRenderer(AndroidRuntime_getRenderer());
	if (thiz) g_activity = env->NewGlobalRef(thiz);
	client->start();
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_MainActivity_nativeUnregisterThis(JNIEnv* env, jobject)
{
	std::lock_guard<std::mutex> lock(g_clientMutex);
	MinecraftClient* client = AndroidRuntime_getClient();
	AndroidRuntime_setClient(0);
	if (client) {
		client->stop();
		delete client;
	}
	if (g_activity) {
		env->DeleteGlobalRef(g_activity);
		g_activity = 0;
	}
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_MainActivity_nativeStopThis(JNIEnv*, jobject)
{
	MinecraftClient* client = AndroidRuntime_getClient();
	if (client) client->stop();
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_MainActivity_nativeSuspend(JNIEnv*, jobject)
{
	MinecraftClient* client = AndroidRuntime_getClient();
	if (client) client->onAppSuspended();
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_MainActivity_nativeDismissKeyboard(JNIEnv*, jobject)
{
	MinecraftClient* client = AndroidRuntime_getClient();
	if (client) client->dismissKeyboard();
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_MainActivity_nativeCyclePerspective(JNIEnv*, jobject)
{
	if (auto* client=AndroidRuntime_getClient()) client->cyclePerspective();
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_MainActivity_nativeBackSpacePressed(JNIEnv*, jobject)
{
	MinecraftClient* client = AndroidRuntime_getClient();
	if (client) client->typeCharacter("\b");
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_MainActivity_nativeReturnKeyPressed(JNIEnv*, jobject)
{
	MinecraftClient* client = AndroidRuntime_getClient();
	if (client) client->typeCharacter("\n");
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_MainActivity_nativeSetTextboxText(JNIEnv* env, jobject,
                                                              jbyteArray text, jint caret)
{
	MinecraftClient* client = AndroidRuntime_getClient();
	if (!client || !text) return;
	std::string utf8(env->GetArrayLength(text),'\0');
	if (!utf8.empty()) env->GetByteArrayRegion(text,0,static_cast<jsize>(utf8.size()),reinterpret_cast<jbyte*>(utf8.data()));
	if (!env->ExceptionCheck()) client->setTextboxText(utf8,caret<0 ? utf8.size() : static_cast<size_t>(caret));
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_MainActivity_nativeTypeCharacter(JNIEnv* env, jobject,
                                                             jstring text)
{
	MinecraftClient* client = AndroidRuntime_getClient();
	if (client) client->typeCharacter(jstringToUtf8(env, text));
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_MainActivity_nativeLoginData(JNIEnv*, jobject,
                                                         jstring, jstring,
                                                         jstring, jstring)
{
	// TODO: store the Xbox Live credentials once the login layer exists.
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_MainActivity_nativePackImported(JNIEnv* env,jobject,jint status,jstring name)
{
	auto* platform=AndroidRuntime_getPlatform();
	if(!platform)return;
	std::string id;
	if(status==1 && name) {
		if(const char* text=env->GetStringUTFChars(name,nullptr)) {
			id=text;env->ReleaseStringUTFChars(name,text);
		}
	}
	// Evaluate before moving the ID: the string argument may be constructed
	// first, leaving a successful picker result looking like an empty name.
	const int result=status==2 ? 2 : status==1 && !id.empty() ? 1 : 3;
	platform->finishPackImport(result,std::move(id));
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_MainActivity_nativeSkinPicked(JNIEnv* env,jobject,jint status,jbyteArray data)
{
	auto* platform=AndroidRuntime_getPlatform();
	if (!platform) return;
	std::string bytes;
	if (status==1 && data && env->GetArrayLength(data)<=256*1024) {
		bytes.resize(env->GetArrayLength(data));
		env->GetByteArrayRegion(data,0,bytes.size(),reinterpret_cast<jbyte*>(bytes.data()));
	}
	if (status!=2 && (bytes.empty() || env->ExceptionCheck())) status=3;
	platform->finishSkinPick(status,std::move(bytes));
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_MainActivity_nativeOnPickImageCanceled(JNIEnv*, jobject,
                                                                  jlong)
{
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_MainActivity_nativeOnPickImageSuccess(JNIEnv*, jobject,
                                                                 jlong, jstring)
{
}

// ---------------------------------------------------------------------------
// Input-device callbacks (JellyBeanDeviceManager.java)
// ---------------------------------------------------------------------------
extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_input_JellyBeanDeviceManager_onInputDeviceAddedNative(
	JNIEnv*, jobject, jint)
{
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_input_JellyBeanDeviceManager_onInputDeviceChangedNative(
	JNIEnv*, jobject, jint)
{
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_input_JellyBeanDeviceManager_onInputDeviceRemovedNative(
	JNIEnv*, jobject, jint)
{
}

// ---------------------------------------------------------------------------
// Store callbacks (NativeStoreListener.java)
// ---------------------------------------------------------------------------
extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_store_NativeStoreListener_onPurchaseCanceled(
	JNIEnv*, jobject, jlong, jstring)
{
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_store_NativeStoreListener_onPurchaseFailed(
	JNIEnv*, jobject, jlong, jstring)
{
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_store_NativeStoreListener_onPurchaseSuccessful(
	JNIEnv*, jobject, jlong, jstring)
{
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_store_NativeStoreListener_onQueryProductsFail(
	JNIEnv*, jobject, jlong)
{
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_store_NativeStoreListener_onQueryProductsSuccess(
	JNIEnv*, jobject, jlong, jobjectArray)
{
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_store_NativeStoreListener_onQueryPurchasesFail(
	JNIEnv*, jobject, jlong)
{
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_store_NativeStoreListener_onQueryPurchasesSuccess(
	JNIEnv*, jobject, jlong, jobjectArray)
{
}

extern "C" JNIEXPORT void JNICALL
Java_com_mojang_minecraftpe_store_NativeStoreListener_onStoreInitialized(
	JNIEnv*, jobject, jlong, jboolean)
{
}

#else

// Host builds intentionally provide no JNI symbols.

#endif
