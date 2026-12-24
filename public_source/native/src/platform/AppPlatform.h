#ifndef NET_MINECRAFT_PLATFORM__APPPLATFORM_H__
#define NET_MINECRAFT_PLATFORM__APPPLATFORM_H__

// Minimal AppPlatform abstraction. The real 0.11.1 class owns audio, input,
// storage, dialogs, networking and EGL; the reconstructed core exposes the
// hooks needed by MinecraftClient and the screen renderer.

#include <string>

class AppPlatform
{
public:
	virtual ~AppPlatform() {}

	virtual int getScreenWidth() const { return 854; }
	virtual int getScreenHeight() const { return 480; }
	virtual bool usesDesktopInput() const { return false; }
	virtual bool supportsHybridInput() const { return false; }
	virtual bool supportsLocalServer() const { return false; }
	virtual bool hasSurface() const { return false; }
	virtual bool consumeContextReset() { return false; }
	virtual bool makeCurrent() { return false; }
	virtual bool lockFrame() { return true; }
	virtual void unlockFrame() {}
	virtual void swapBuffers() {}
	virtual void tick() {}
	virtual void releaseRenderThread() {}
	virtual void finish() {}
	virtual std::string getDataPath() const { return std::string(); }
	virtual bool canPickSkin() const { return false; }
	virtual bool pickSkin() { return false; }
	virtual bool canImportResourcePack() const {return false;}
	virtual bool importResourcePack() {return false;}
	// 0 idle/pending, 1 installed, 2 cancelled, 3 invalid or unreadable ZIP.
	virtual int pollResourcePack(std::string&) {return 0;}
	// 0 pending, 1 selected, 2 cancelled, 3 read failure.
	virtual int pollSkin(std::string&) { return 0; }
	virtual void showKeyboard(const std::string& text, int maxLength) {
		(void)text; (void)maxLength;
	}
	virtual void hideKeyboard() {}
	virtual void playSoundAsset(const std::string&, float, float, float) {}
	virtual bool playPackSound(const std::string&,const std::string&,float,float,float) { return false; }
	virtual std::string readAssetFile(const std::string& name) {
		(void)name;
		return std::string();
	}
};

#endif /*NET_MINECRAFT_PLATFORM__APPPLATFORM_H__*/
