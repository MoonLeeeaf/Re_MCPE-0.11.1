#ifndef NET_MINECRAFT_PLATFORM__APPPLATFORM_ANDROID_H__
#define NET_MINECRAFT_PLATFORM__APPPLATFORM_ANDROID_H__

#include "platform/AppPlatform.h"

#if defined(__ANDROID__)

#include <EGL/egl.h>
#include <android/native_activity.h>
#include <android/native_window.h>
#include <atomic>
#include <mutex>

class AppPlatform_android : public AppPlatform
{
public:
	AppPlatform_android();
	virtual ~AppPlatform_android();
	bool supportsLocalServer() const override { return true; }

	void initWithActivity(ANativeActivity* activity);
	void setNativeWindow(ANativeWindow* window);
	void destroyNativeWindow(ANativeWindow* expected = nullptr);
	void setRenderActive(bool active);
	bool consumeContextReset() override;

	int getScreenWidth() const override;
	int getScreenHeight() const override;
	bool hasSurface() const override;
	bool makeCurrent() override;
	bool lockFrame() override;
	void unlockFrame() override;
	void swapBuffers() override;
	void tick() override;
	void releaseRenderThread() override;
	void finish() override;
	std::string getDataPath() const override;
	void showKeyboard(const std::string& text, int maxLength) override;
	bool canPickSkin() const override { return true; }
	bool pickSkin() override;
	bool canImportResourcePack() const override{return true;}
	bool importResourcePack() override;
	int pollResourcePack(std::string&) override;
	void finishPackImport(int status,std::string id);
	int pollSkin(std::string&) override;
	void finishSkinPick(int status,std::string bytes);
	void hideKeyboard() override;
	void playSoundAsset(const std::string& path, float left, float right, float pitch) override;
	bool playPackSound(const std::string&,const std::string&,float,float,float) override;
	std::string readAssetFile(const std::string& name) override;

	static AppPlatform_android* instance;

private:
	std::mutex skinMutex;
	int packStatus=0;
	std::string importedPack;
	int skinStatus=0;
	std::string skinBytes;
	bool createContext();
	void destroyContext();
	void resetContext();

	ANativeActivity* activity;
	ANativeWindow* window;
	EGLDisplay display;
	EGLSurface surface;
	EGLContext context;
	EGLConfig config;
	mutable std::mutex mutex;
	std::mutex frameMutex;
	bool swapIntervalSet;
	bool renderActive = true;
	std::atomic<bool> contextResetRequested;
	std::atomic<bool> contextResetDone;
	int width;
	int height;
};

#endif /*__ANDROID__*/

#endif /*NET_MINECRAFT_PLATFORM__APPPLATFORM_ANDROID_H__*/
