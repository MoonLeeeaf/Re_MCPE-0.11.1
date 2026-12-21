#ifndef NET_MINECRAFT_CLIENT_GUI__GLGUIRENDERCONTEXT_H__
#define NET_MINECRAFT_CLIENT_GUI__GLGUIRENDERCONTEXT_H__

// GLES2 implementation of GuiRenderContext.

#include "GuiRenderContext.h"
#include "../renderer/WaterTextureAnimation.h"
#include "../renderer/LavaTextureAnimation.h"
#include "../renderer/FireTextureAnimation.h"
#include "../renderer/JavaResourcePack.h"

#if defined(__ANDROID__) || defined(MCPE_GLES2)

#include <GLES2/gl2.h>

#include <map>
#include <string>
#include <vector>

class AppPlatform;

class GLGuiRenderContext : public GuiRenderContext
{
public:
	explicit GLGuiRenderContext(AppPlatform* platform = 0);
	virtual ~GLGuiRenderContext();

	void beginFrame(int width, int height) override;
	void setSkinTexture(const std::string& name,const std::string& rgba) override;
	void beginFrame(int physicalWidth, int physicalHeight, int logicalWidth,
	                int logicalHeight) override;
	void endFrame() override;
	void onContextReset() override;
	void setResourcePack(const std::string&) override;
	void clear(unsigned color) override;
	void setClip(int x, int y, int w, int h) override;
	void clearClip() override;
	void beginWorld(float xScale, float yScale, float nearPlane, float farPlane) override;
	void setWorldFog(float red, float green, float blue, float distance) override;
	void setWorldDistanceFade(float start, float end) override;
	void setWorldLight(float light) override;
	void setWorldBrightness(float value) override { worldBrightnessValue = value; }
	void updateWaterTextures(unsigned tick) override;
	void drawCelestial(const std::string& texture, const std::vector<WorldVertex>& vertices) override;
	void setWorldDecalOffset(bool enabled) override;
	void drawWorldMesh(uint64_t id, const std::string& texture, const std::vector<WorldVertex>& vertices,
	                   const float* view, bool translucent, bool singleSided = false) override;
	void releaseWorldMesh(uint64_t id) override;
	void drawWorld(const std::string& texture, const std::vector<WorldVertex>& vertices,
	               bool lines, bool translucent) override;
	void endWorld() override;
	void fill(int x, int y, int width, int height, unsigned color) override;
	void fillGradient(int x, int y, int width, int height, unsigned top, unsigned bottom) override;
	void drawText(const std::string& text, int x, int y, unsigned color,
	              bool shadow) override;
	void drawTextScaled(const std::string& text, int x, int y, unsigned color,
	                    int scale, bool shadow) override;
	int getTextWidth(const std::string& text, int scale) override;
	int getTextHeight(int scale) override;
	void drawTexture(const std::string& texture, int x, int y, int width,
	                 int height, int u, int v) override;
	void drawTexturePart(const std::string& texture, int x, int y, int width,
	                     int height, float u0, float v0, float u1,
	                     float v1) override;
	void drawCrosshair(int centerX, int centerY) override;
	void drawTexturePartTinted(const std::string& texture, int x, int y,
	                           int width, int height, float u0, float v0,
	                           float u1, float v1, unsigned color) override;
	bool getImageSize(const std::string& texture, int& width, int& height) override;
	void drawTexturedQuad(const std::string& texture, const float xs[4],
	                      const float ys[4], const float us[4],
	                      const float vs[4], unsigned color) override;
	void drawItem(const ItemInstance* item, float x, float y) override;
	void drawColorQuad(const float* xs, const float* ys, unsigned color) override;
	void drawColorTriangle(const float* xs, const float* ys, const unsigned* colors) override;
	void drawSkybox(float yaw, float pitch) override;

private:
	void drawWorldBuffer(GLuint buffer, GLsizei count, const std::string& texture,
	                     const float* view, bool lines, bool translucent);
	void initGL();
	bool initSkybox();
	GLuint loadTexture(const std::string& name);
	std::map<std::string,std::string> skinPixels;
	void drawTextureUV(const std::string& name, int x, int y, int w, int h,
	                   float u0, float v0, float u1, float v1,
	                   unsigned color = 0xFFFFFFFFu);
	void drawQuad(float x, float y, float width, float height, unsigned color);
	void drawVertices(const std::vector<float>& vertices);
	void appendQuad(std::vector<float>& vertices, float x, float y,
	                float width, float height, unsigned color);
	void drawGlyph(char c, float x, float y, int scale, unsigned color,
	               std::vector<float>* batch);
	void drawBitmapText(const std::string& text, int x, int y, unsigned color,
	                    int scale, bool shadow);
	bool ensureFont();
	void drawWorldText(const std::string&,const WorldVertex&,const WorldVertex&,const WorldVertex&,float,float) override;
	void drawTextPass(const std::string& text, int x, int y, unsigned color,
	                  int scale, std::map<std::string,std::vector<float>>* worldGlyphs=nullptr);
	void drawTexturedQuads(const std::vector<float>& vertices, GLuint texture,
	                       unsigned color);

	GLuint program;
	GLuint vbo;
	GLint projection;
	GLint position;
	GLint colorAttr;

	GLuint texProgram;
	GLuint texVbo;
	GLint texProjection;
	GLint texPosition;
	GLint texCoord;
	GLint texSampler;
	GLint texColor;
	GLuint worldProgram = 0, worldVbo = 0;
	GLint worldPosition = -1, worldUV = -1, worldColor = -1;
	GLint worldLightCoord = -1;
	GLint worldProjection = -1, worldSampler = -1, worldTextured = -1, worldTranslucent = -1;
	GLint worldView = -1;
	GLint worldFog = -1;
	GLint worldDistanceFade = -1, worldLight = -1;
	GLint worldBrightness = -1;
	float worldBrightnessValue = 0.f;
	GLint worldWater = -1;
	GLint worldColorMask = -1;
	WaterTextureAnimation waterAnimation;
	LavaTextureAnimation lavaAnimation;
	FireTextureAnimation fireAnimation;
	unsigned waterTick = 0;
	GLuint waterAtlas = 0;
	std::map<uint64_t, GLuint> worldMeshes;
	std::vector<GLuint> retiredWorldMeshes;

	GLuint skyProgram;
	GLuint skyVbo;
	GLuint skyTexture;
	GLint skyPosition;
	GLint skySampler;
	GLint skyYaw;
	GLint skyPitch;
	GLint skyAspect;
	bool skyboxTried;
	bool skyboxReady;

	AppPlatform* platform;
	std::map<std::string, GLuint> textures;
	std::string resourcePack;
	bool resourceTexturesDirty=false;
	int terrainScale=1;
	std::vector<JavaResourcePack::Animation> terrainAnimations,itemAnimations;
	int width;
	int height;
	int viewportWidth = 1;
	int viewportHeight = 1;
	bool initialized;
	bool fontTried;
	bool fontReady;
	std::vector<unsigned char> glyphSizes;
	unsigned char asciiWidths[256];
};

#endif /* GLES2 backend */

#endif /*NET_MINECRAFT_CLIENT_GUI__GLGUIRENDERCONTEXT_H__*/
