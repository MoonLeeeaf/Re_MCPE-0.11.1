#ifndef NET_MINECRAFT_JNI__ANDROIDRUNTIME_H__
#define NET_MINECRAFT_JNI__ANDROIDRUNTIME_H__

#if defined(__ANDROID__)

class MinecraftClient;
class AppPlatform_android;
class GuiRenderContext;

MinecraftClient* AndroidRuntime_getClient();
void AndroidRuntime_setClient(MinecraftClient* client);

AppPlatform_android* AndroidRuntime_getPlatform();
void AndroidRuntime_setPlatform(AppPlatform_android* platform);

GuiRenderContext* AndroidRuntime_getRenderer();
void AndroidRuntime_setRenderer(GuiRenderContext* renderer);

#endif /*__ANDROID__*/

#endif /*NET_MINECRAFT_JNI__ANDROIDRUNTIME_H__*/
