#ifndef NET_MINECRAFT_CLIENT_GUI__GLGUIRENDERCONTEXT_H__
#define NET_MINECRAFT_CLIENT_GUI__GLGUIRENDERCONTEXT_H__

// Android GLES2 implementation of GuiRenderContext.

#include "GuiRenderContext.h"

#if defined(__ANDROID__)

#include <GLES2/gl2.h>

#include <vector>

class GLGuiRenderContext : public GuiRenderContext
{
public:
	GLGuiRenderContext();
	virtual ~GLGuiRenderContext();

	void beginFrame(int width, int height) override;
	void endFrame() override;
	void clear(unsigned color) override;
	void fill(int x, int y, int width, int height, unsigned color) override;
	void drawText(const std::string& text, int x, int y, unsigned color,
	              bool shadow) override;
	void drawTextScaled(const std::string& text, int x, int y, unsigned color,
	                    int scale, bool shadow) override;
	void drawTexture(const std::string& texture, int x, int y, int width,
	                 int height, int u, int v) override;
	void drawItem(const ItemInstance* item, int x, int y) override;

private:
	void initGL();
	void drawQuad(float x, float y, float width, float height, unsigned color);
	void drawVertices(const std::vector<float>& vertices);
	void appendQuad(std::vector<float>& vertices, float x, float y,
	                float width, float height, unsigned color);
	void drawGlyph(char c, float x, float y, int scale, unsigned color,
	               std::vector<float>* batch);

	GLuint program;
	GLuint vbo;
	GLint projection;
	GLint position;
	GLint colorAttr;
	int width;
	int height;
	bool initialized;
};

#endif /*__ANDROID__*/

#endif /*NET_MINECRAFT_CLIENT_GUI__GLGUIRENDERCONTEXT_H__*/
