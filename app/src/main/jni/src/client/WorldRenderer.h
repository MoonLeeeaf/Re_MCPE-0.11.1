#ifndef NET_MINECRAFT_CLIENT__WORLDRENDERER_H__
#define NET_MINECRAFT_CLIENT__WORLDRENDERER_H__

// Minimal 3D software-ish world renderer used by InGameScreen.
//
// A full 0.11.1 renderer needs ChunkMeshBuilder + Tessellator + terrain
// atlases (*.tga) and cannot be driven through the 2D GuiRenderContext. This
// version projects block faces into screen space with a plain yaw/pitch
// camera and draws them as screen-space quads, which is enough to verify the
// "enter world" pipeline end to end.

#include "../world/phys/HitResult.h"

class GuiRenderContext;
class TileSource;

class WorldRenderer
{
public:
	WorldRenderer();

	// Camera position in block coordinates and view angles in degrees.
	float camX;
	float camY;
	float camZ;
	float yaw;
	float pitch;
	float fov;

	void render(GuiRenderContext& context, TileSource& source, int width,
	            int height, const HitResult& selection = HitResult());
	HitResult pick(TileSource& source, int width, int height, int x, int y, float range) const;

private:
	bool project(float x, float y, float z, int width, int height,
	             float& sx, float& sy, float& depth) const;
};

#endif /*NET_MINECRAFT_CLIENT__WORLDRENDERER_H__*/
