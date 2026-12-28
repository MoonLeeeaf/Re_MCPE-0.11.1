#include "GLGuiRenderContext.h"
#include "../renderer/JavaResourcePack.h"

#if defined(__ANDROID__) || defined(MCPE_GLES2)

#include "../../world/item/ItemInstance.h"
#include "../../world/item/Item.h"
#include "../../world/level/tile/Tile.h"
#include "../renderer/BlockItemGeometry.h"
#include "../../platform/AppPlatform.h"
#include "../renderer/PNG.h"
#include "../renderer/TGA.h"

#include <algorithm>
#include <cmath>
#include <cstddef>
#include <cstdio>
#include <cstring>
#include <vector>

namespace {

const char* VERTEX_SHADER =
	"attribute vec2 aPos;\n"
	"attribute vec4 aColor;\n"
	"uniform mat4 uProjection;\n"
	"varying vec4 vColor;\n"
	"void main() {\n"
	"  gl_Position = uProjection * vec4(aPos, 0.0, 1.0);\n"
	"  vColor = aColor;\n"
	"}\n";

const char* FRAGMENT_SHADER =
	"precision mediump float;\n"
	"varying vec4 vColor;\n"
	"void main() { gl_FragColor = vColor; }\n";

const char* TEX_VERTEX_SHADER =
	"attribute vec2 aPos;\n"
	"attribute vec2 aTex;\n"
	"uniform mat4 uProjection;\n"
	"varying vec2 vTex;\n"
	"void main() {\n"
	"  gl_Position = uProjection * vec4(aPos, 0.0, 1.0);\n"
	"  vTex = aTex;\n"
	"}\n";

const char* TEX_FRAGMENT_SHADER =
	"precision mediump float;\n"
	"varying vec2 vTex;\n"
	"uniform sampler2D uTex;\n"
	"uniform vec4 uColor;\n"
	"void main() { gl_FragColor = texture2D(uTex, vTex) * uColor; }\n";

const char* WORLD_VERTEX_SHADER =
	"attribute vec3 aPos; attribute vec2 aTex; attribute vec3 aColor; attribute vec4 aLight;\n"
	"varying mediump vec4 vLight;\n"
	"uniform vec4 uProjection; varying mediump vec2 vTex; varying mediump vec3 vColor;\n"
	"uniform vec4 uView[3];\n"
	"varying mediump float vDepth; varying mediump vec3 vWorldOffset;\n"
	"void main() {\n"
	"  vec4 p = vec4(aPos, 1.0);\n"
	"  vec3 v = vec3(dot(uView[0],p),dot(uView[1],p),dot(uView[2],p));\n"
	"  gl_Position = vec4(v.xy * uProjection.xy, v.z * uProjection.z + uProjection.w, v.z);\n"
	"  vTex = aTex; vColor = aColor; vDepth = v.z; vLight = aLight;\n"
	"  vWorldOffset = vec3(dot(v, vec3(uView[0].x,uView[1].x,uView[2].x)),\n"
	"                      dot(v, vec3(uView[0].y,uView[1].y,uView[2].y)),\n"
	"                      dot(v, vec3(uView[0].z,uView[1].z,uView[2].z)));\n"
	"}\n";

const char* WORLD_FRAGMENT_SHADER =
	"precision mediump float; varying vec2 vTex; varying vec3 vColor;\n"
	"varying mediump vec4 vLight;\n"
	"uniform sampler2D uTex; uniform bool uTextured; uniform bool uTranslucent;\n"
	"uniform vec4 uFog; uniform bool uWater; varying mediump float vDepth;\n"
	"uniform vec2 uDistanceFade; uniform float uLight; varying mediump vec3 vWorldOffset;\n"
	"uniform float uBrightness;\n"
	"uniform bool uColorMask;\n"
	"void main() {\n"
	"  vec4 c = uTextured ? texture2D(uTex, vTex) : vec4(1.0);\n"
	"  if (uColorMask) { c.rgb = mix(c.rgb, c.rgb*vColor, c.a); c.a = 1.0; }\n"
	"  else if (c.a < (uTranslucent ? 0.01 : 0.5)) discard;\n"
	"  vec4 tint = vec4(uColorMask ? vec3(1.0) : vColor, 1.0);\n"
	// grass[1] uses neutral/cyan texels for the fringe and brown texels for dirt.
	"  if (vLight.w >= 0.0) {\n"
	"    bool fringe = c.r <= c.g;\n"
	"    c.rgb = fringe ? vec3(c.g) : c.rgb;\n"
	"    tint.rgb = fringe ? vColor : vec3(vLight.w);\n"
	"  }\n"
	// Adapt renderchunk.vertex's FANCY/NEAR_WATER branch to the world shader.
	"  if (uWater) {\n"
	"    vec3 offset = vWorldOffset * 0.25;\n"
	"    float distance = length(offset);\n"
	"    bool underwater = uFog.a > 0.0;\n"
	"    float up = -offset.y / max(distance, 0.0001);\n"
	"    float f = underwater ? up : 1.0 - max(up, 0.1);\n"
	"    f *= f;\n"
	"    f = 1.0 - mix(f*f, 1.0, min(1.0, distance / 16.0));\n"
	"    tint.rg = max(vec2(0.0), tint.rg - vec2(f * (56.0 / 255.0)));\n"
	"    vec4 nearColor = mix(vec4(tint.rgb * 0.45, 0.8), vec4(tint.rgb * 0.5, 1.0), underwater ? 0.7 : 0.0);\n"
	"    tint = mix(tint, nearColor, f);\n"
	"  }\n"
	"  float fog = clamp(vDepth * uFog.a, 0.0, 1.0);\n"
	"  if (uDistanceFade.y > 0.0) {\n"
	"    float d = length(vWorldOffset.xz * 0.25) * 4.0;\n"
	"    if (d >= uDistanceFade.y) discard;\n"
	"    fog = smoothstep(uDistanceFade.x, uDistanceFade.y, d);\n"
	"  }\n"
	// LightTexture::refresh: combine independent warm block light and sky light.
	"  vec3 light = vec3(1.0);\n"
	"  if (vLight.x >= 0.0) {\n"
	"    float b = 1.6*vLight.x/(4.0-3.0*vLight.x);\n"
	"    float s = vLight.y/(4.0-3.0*vLight.y);\n"
	"    float g = 0.6*b+0.4;\n"
	"    vec3 block = vec3(b,b*(0.6*g+0.4)*g,b*(0.6*b*b+0.4));\n"
	"    float ambient = 0.95*uLight+0.05;\n"
	"    vec3 sky = s*ambient*vec3(0.65*uLight+0.35,0.65*uLight+0.35,1.0);\n"
	"    vec3 base = clamp((block+sky)*0.96+0.03,0.0,1.0);\n"
	"    vec3 dark = vec3(1.0)-base;\n"
	"    dark *= dark;\n"
	"    light = mix(base, vec3(1.0)-dark*dark, uBrightness)*0.96+0.03;\n"
	"  }\n"
	"  vec3 overlay = vLight.z < 0.0 ? vec3(1.0, 0.0, 0.0) : vec3(1.0);\n"
	"  gl_FragColor = vec4(mix(mix(c.rgb * tint.rgb * light, overlay, abs(vLight.z)), uFog.rgb, fog), c.a * tint.a);\n"
	"}\n";

const char* SKY_VERTEX_SHADER =
	"attribute vec2 aPos;\n"
	"varying vec2 vUV;\n"
	"void main() {\n"
	"  vUV = aPos * 0.5 + 0.5;\n"
	"  gl_Position = vec4(aPos, 0.0, 1.0);\n"
	"}\n";

const char* SKY_FRAGMENT_SHADER =
	"precision mediump float;\n"
	"varying vec2 vUV;\n"
	"uniform samplerCube uSky;\n"
	"uniform float uYaw;\n"
	"uniform float uPitch;\n"
	"uniform float uAspect;\n"
	"void main() {\n"
	"  vec3 dir = vec3((vUV.x * 2.0 - 1.0) * uAspect, (vUV.y * 2.0 - 1.0) * 1.73205, 1.0);\n"
	"  float cp = cos(uPitch), sp = sin(uPitch);\n"
	"  dir = vec3(dir.x, cp * dir.y - sp * dir.z, sp * dir.y + cp * dir.z);\n"
	"  float cy = cos(uYaw), sy = sin(uYaw);\n"
	"  dir = vec3(cy * dir.x - sy * dir.z, dir.y, sy * dir.x + cy * dir.z);\n"
	"  vec3 color = textureCube(uSky, dir).rgb;\n"
	"  gl_FragColor = vec4(color, 1.0);\n"
	"}\n";

GLuint compile(unsigned type, const char* source)
{
	GLuint shader = glCreateShader(type);
	glShaderSource(shader, 1, &source, 0);
	glCompileShader(shader);
	GLint ok = 0;
	glGetShaderiv(shader, GL_COMPILE_STATUS, &ok);
	if (!ok) {
		GLint length = 0;
		glGetShaderiv(shader, GL_INFO_LOG_LENGTH, &length);
		if (length > 1) {
			char* log = new char[length];
			glGetShaderInfoLog(shader, length, 0, log);
			delete[] log;
		}
		glDeleteShader(shader);
		return 0;
	}
	return shader;
}

// 5x7 bitmap glyphs for the characters used by the reconstructed screens.
const unsigned char* glyphRows(char c)
{
	static const unsigned char A[7] = {0x0E,0x11,0x11,0x1F,0x11,0x11,0x11};
	static const unsigned char B[7] = {0x1E,0x11,0x11,0x1E,0x11,0x11,0x1E};
	static const unsigned char C[7] = {0x0E,0x11,0x10,0x10,0x10,0x11,0x0E};
	static const unsigned char D[7] = {0x1E,0x11,0x11,0x11,0x11,0x11,0x1E};
	static const unsigned char E[7] = {0x1F,0x10,0x10,0x1E,0x10,0x10,0x1F};
	static const unsigned char F[7] = {0x1F,0x10,0x10,0x1E,0x10,0x10,0x10};
	static const unsigned char G[7] = {0x0E,0x11,0x10,0x17,0x11,0x11,0x0F};
	static const unsigned char H[7] = {0x11,0x11,0x11,0x1F,0x11,0x11,0x11};
	static const unsigned char I[7] = {0x0E,0x04,0x04,0x04,0x04,0x04,0x0E};
	static const unsigned char J[7] = {0x07,0x02,0x02,0x02,0x02,0x12,0x0C};
	static const unsigned char K[7] = {0x11,0x12,0x14,0x18,0x14,0x12,0x11};
	static const unsigned char L[7] = {0x10,0x10,0x10,0x10,0x10,0x10,0x1F};
	static const unsigned char M[7] = {0x11,0x1B,0x15,0x15,0x11,0x11,0x11};
	static const unsigned char N[7] = {0x11,0x19,0x15,0x13,0x11,0x11,0x11};
	static const unsigned char O[7] = {0x0E,0x11,0x11,0x11,0x11,0x11,0x0E};
	static const unsigned char P[7] = {0x1E,0x11,0x11,0x1E,0x10,0x10,0x10};
	static const unsigned char Q[7] = {0x0E,0x11,0x11,0x11,0x15,0x12,0x0D};
	static const unsigned char R[7] = {0x1E,0x11,0x11,0x1E,0x14,0x12,0x11};
	static const unsigned char S[7] = {0x0F,0x10,0x10,0x0E,0x01,0x01,0x1E};
	static const unsigned char T[7] = {0x1F,0x04,0x04,0x04,0x04,0x04,0x04};
	static const unsigned char U[7] = {0x11,0x11,0x11,0x11,0x11,0x11,0x0E};
	static const unsigned char V[7] = {0x11,0x11,0x11,0x11,0x11,0x0A,0x04};
	static const unsigned char W[7] = {0x11,0x11,0x11,0x15,0x15,0x1B,0x11};
	static const unsigned char X[7] = {0x11,0x11,0x0A,0x04,0x0A,0x11,0x11};
	static const unsigned char Y[7] = {0x11,0x11,0x0A,0x04,0x04,0x04,0x04};
	static const unsigned char Z[7] = {0x1F,0x01,0x02,0x04,0x08,0x10,0x1F};
	static const unsigned char N0[7]= {0x0E,0x11,0x13,0x15,0x19,0x11,0x0E};
	static const unsigned char N1[7]= {0x04,0x0C,0x04,0x04,0x04,0x04,0x0E};
	static const unsigned char N2[7]= {0x0E,0x11,0x01,0x02,0x04,0x08,0x1F};
	static const unsigned char N3[7]= {0x1F,0x02,0x04,0x02,0x01,0x11,0x0E};
	static const unsigned char N4[7]= {0x02,0x06,0x0A,0x12,0x1F,0x02,0x02};
	static const unsigned char N5[7]= {0x1F,0x10,0x1E,0x01,0x01,0x11,0x0E};
	static const unsigned char N6[7]= {0x06,0x08,0x10,0x1E,0x11,0x11,0x0E};
	static const unsigned char N7[7]= {0x1F,0x01,0x02,0x04,0x08,0x08,0x08};
	static const unsigned char N8[7]= {0x0E,0x11,0x11,0x0E,0x11,0x11,0x0E};
	static const unsigned char N9[7]= {0x0E,0x11,0x11,0x0F,0x01,0x02,0x0C};
	static const unsigned char SP[7]= {0,0,0,0,0,0,0};
	static const unsigned char DOT[7]={0,0,0,0,0,0x0C,0x0C};
	static const unsigned char COL[7]={0,0x0C,0x0C,0,0x0C,0x0C,0};
	static const unsigned char DASH[7]={0,0,0,0x1F,0,0,0};
	static const unsigned char SLASH[7]={0x01,0x02,0x02,0x04,0x08,0x08,0x10};
	static const unsigned char BANG[7]={0x04,0x04,0x04,0x04,0x04,0,0x04};
	static const unsigned char PLUS[7]={0,0x04,0x04,0x1F,0x04,0x04,0};
	static const unsigned char LT[7]={0x02,0x04,0x08,0x10,0x08,0x04,0x02};
	static const unsigned char GT[7]={0x08,0x04,0x02,0x01,0x02,0x04,0x08};
	static const unsigned char USC[7]={0,0,0,0,0,0,0x1F};

	switch (c) {
	case 'A': return A; case 'B': return B; case 'C': return C;
	case 'D': return D; case 'E': return E; case 'F': return F;
	case 'G': return G; case 'H': return H; case 'I': return I;
	case 'J': return J; case 'K': return K; case 'L': return L;
	case 'M': return M; case 'N': return N; case 'O': return O;
	case 'P': return P; case 'Q': return Q; case 'R': return R;
	case 'S': return S; case 'T': return T; case 'U': return U;
	case 'V': return V; case 'W': return W; case 'X': return X;
	case 'Y': return Y; case 'Z': return Z;
	case '0': return N0; case '1': return N1; case '2': return N2;
	case '3': return N3; case '4': return N4; case '5': return N5;
	case '6': return N6; case '7': return N7; case '8': return N8;
	case '9': return N9;
	case '.': return DOT;
	case ':': return COL;
	case '-': return DASH;
	case '/': return SLASH;
	case '!': return BANG;
	case '+': return PLUS;
	case '<': return LT;
	case '>': return GT;
	case '_': return USC;
	default: return SP;
	}
}

}

GLGuiRenderContext::GLGuiRenderContext(AppPlatform* platform_)
	: program(0), vbo(0), projection(-1), position(-1), colorAttr(-1),
	  texProgram(0), texVbo(0), texProjection(-1), texPosition(-1),
	  texCoord(-1), texSampler(-1), texColor(-1),
	  skyProgram(0), skyVbo(0), skyTexture(0), skyPosition(-1), skySampler(-1), skyYaw(-1),
	  skyPitch(-1), skyAspect(-1), skyboxTried(false), skyboxReady(false),
	  platform(platform_), textures(), width(0), height(0), initialized(false),
	  fontTried(false), fontReady(false), glyphSizes(), asciiWidths()
{
}

GLGuiRenderContext::~GLGuiRenderContext()
{
	if (initialized) {
		for (std::map<std::string, GLuint>::iterator it = textures.begin();
		     it != textures.end(); ++it) {
			if (it->second) glDeleteTextures(1, &it->second);
		}
		textures.clear();
		if (skyTexture) glDeleteTextures(1, &skyTexture);
		if (skyVbo) glDeleteBuffers(1, &skyVbo);
		if (skyProgram) glDeleteProgram(skyProgram);
		if (texVbo) glDeleteBuffers(1, &texVbo);
		if (texProgram) glDeleteProgram(texProgram);
		if (worldProgram) glDeleteProgram(worldProgram);
		if (worldVbo) glDeleteBuffers(1, &worldVbo);
		for (const auto& mesh : worldMeshes) glDeleteBuffers(1, &mesh.second);
		if (!retiredWorldMeshes.empty()) glDeleteBuffers(retiredWorldMeshes.size(), retiredWorldMeshes.data());
		if (vbo) glDeleteBuffers(1, &vbo);
		if (program) glDeleteProgram(program);
	}
}

void GLGuiRenderContext::initGL()
{
	if (initialized) return;
	initialized = true;

	GLuint vs = compile(GL_VERTEX_SHADER, VERTEX_SHADER);
	GLuint fs = compile(GL_FRAGMENT_SHADER, FRAGMENT_SHADER);
	program = glCreateProgram();
	glAttachShader(program, vs);
	glAttachShader(program, fs);
	glLinkProgram(program);
	glDeleteShader(vs);
	glDeleteShader(fs);

	projection = glGetUniformLocation(program, "uProjection");
	position = glGetAttribLocation(program, "aPos");
	colorAttr = glGetAttribLocation(program, "aColor");
	glGenBuffers(1, &vbo);

	GLuint tvs = compile(GL_VERTEX_SHADER, TEX_VERTEX_SHADER);
	GLuint tfs = compile(GL_FRAGMENT_SHADER, TEX_FRAGMENT_SHADER);
	texProgram = glCreateProgram();
	glAttachShader(texProgram, tvs);
	glAttachShader(texProgram, tfs);
	glLinkProgram(texProgram);
	glDeleteShader(tvs);
	glDeleteShader(tfs);

	texProjection = glGetUniformLocation(texProgram, "uProjection");
	texPosition = glGetAttribLocation(texProgram, "aPos");
	texCoord = glGetAttribLocation(texProgram, "aTex");
	texSampler = glGetUniformLocation(texProgram, "uTex");
	texColor = glGetUniformLocation(texProgram, "uColor");
	glGenBuffers(1, &texVbo);

	const GLuint wvs = compile(GL_VERTEX_SHADER, WORLD_VERTEX_SHADER);
	const GLuint wfs = compile(GL_FRAGMENT_SHADER, WORLD_FRAGMENT_SHADER);
	if (wvs && wfs) {
		worldProgram = glCreateProgram();
		glAttachShader(worldProgram, wvs);
		glAttachShader(worldProgram, wfs);
		glLinkProgram(worldProgram);
		GLint linked = GL_FALSE;
		glGetProgramiv(worldProgram, GL_LINK_STATUS, &linked);
		if (!linked) { glDeleteProgram(worldProgram); worldProgram = 0; }
	}
	if (wvs) glDeleteShader(wvs);
	if (wfs) glDeleteShader(wfs);
	if (worldProgram) {
		worldPosition = glGetAttribLocation(worldProgram, "aPos");
		worldUV = glGetAttribLocation(worldProgram, "aTex");
		worldColor = glGetAttribLocation(worldProgram, "aColor");
		worldLightCoord = glGetAttribLocation(worldProgram, "aLight");
		worldProjection = glGetUniformLocation(worldProgram, "uProjection");
		worldView = glGetUniformLocation(worldProgram, "uView[0]");
		worldFog = glGetUniformLocation(worldProgram, "uFog");
		worldDistanceFade = glGetUniformLocation(worldProgram, "uDistanceFade");
		worldLight = glGetUniformLocation(worldProgram, "uLight");
		worldBrightness = glGetUniformLocation(worldProgram, "uBrightness");
		worldWater = glGetUniformLocation(worldProgram, "uWater");
		worldColorMask = glGetUniformLocation(worldProgram, "uColorMask");
		worldSampler = glGetUniformLocation(worldProgram, "uTex");
		worldTextured = glGetUniformLocation(worldProgram, "uTextured");
		worldTranslucent = glGetUniformLocation(worldProgram, "uTranslucent");
		glGenBuffers(1, &worldVbo);
	}

	GLuint svs = compile(GL_VERTEX_SHADER, SKY_VERTEX_SHADER);
	GLuint sfs = compile(GL_FRAGMENT_SHADER, SKY_FRAGMENT_SHADER);
	skyProgram = glCreateProgram();
	glAttachShader(skyProgram, svs);
	glAttachShader(skyProgram, sfs);
	glLinkProgram(skyProgram);
	glDeleteShader(svs);
	glDeleteShader(sfs);

	skySampler = glGetUniformLocation(skyProgram, "uSky");
	skyPosition = glGetAttribLocation(skyProgram, "aPos");
	skyYaw = glGetUniformLocation(skyProgram, "uYaw");
	skyPitch = glGetUniformLocation(skyProgram, "uPitch");
	skyAspect = glGetUniformLocation(skyProgram, "uAspect");
	glGenBuffers(1, &skyVbo);
}

void GLGuiRenderContext::onContextReset()
{
	// Called after the render thread has created a fresh EGL context. All
	// old GL names are invalid; do not delete them through the new context.
	initialized = false;
	textures.clear();

	program = 0;
	vbo = 0;
	projection = -1;
	position = -1;
	colorAttr = -1;

	texProgram = 0;
	texVbo = 0;
	texProjection = -1;
	texPosition = -1;
	texCoord = -1;
	texSampler = -1;
	texColor = -1;
	worldProgram = worldVbo = 0;
	worldPosition = worldUV = worldColor = -1;
	worldLightCoord = -1;
	worldView = -1;
	worldFog = -1;
	worldWater = worldColorMask = -1;
	waterAtlas = 0;
	worldMeshes.clear();
	retiredWorldMeshes.clear();
	worldProjection = worldSampler = worldTextured = worldTranslucent = -1;

	skyProgram = 0;
	skyVbo = 0;
	skyTexture = 0;
	skyPosition = -1;
	skySampler = -1;
	skyYaw = -1;
	skyPitch = -1;
	skyAspect = -1;
	skyboxTried = false;
	skyboxReady = false;

	// Font metrics/glyph_sizes are CPU-side and stay valid; only the cached
	// texture names were cleared above.
}

void GLGuiRenderContext::beginFrame(int w, int h)
{
	beginFrame(w, h, w, h);
}

void GLGuiRenderContext::beginFrame(int physicalWidth, int physicalHeight,
                                    int logicalWidth, int logicalHeight)
{
	initGL();
	if (!retiredWorldMeshes.empty()) {
		glDeleteBuffers(static_cast<GLsizei>(retiredWorldMeshes.size()), retiredWorldMeshes.data());
		retiredWorldMeshes.clear();
	}
	width = logicalWidth > 0 ? logicalWidth : 1;
	height = logicalHeight > 0 ? logicalHeight : 1;
	viewportWidth = physicalWidth > 0 ? physicalWidth : width;
	viewportHeight = physicalHeight > 0 ? physicalHeight : height;
	glViewport(0, 0, viewportWidth, viewportHeight);
	clearClip();
	glDisable(GL_DEPTH_TEST);
	glEnable(GL_BLEND);
	glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
	glUseProgram(program);

	float matrix[16] = {
		2.0f / width, 0, 0, 0,
		0, -2.0f / height, 0, 0,
		0, 0, -1, 0,
		-1, 1, 0, 1
	};
	glUniformMatrix4fv(projection, 1, GL_FALSE, matrix);
	if (texProgram) {
		glUseProgram(texProgram);
		glUniformMatrix4fv(texProjection, 1, GL_FALSE, matrix);
		glUseProgram(program);
	}
}

void GLGuiRenderContext::endFrame()
{
	glDisableVertexAttribArray(position);
	glDisableVertexAttribArray(colorAttr);
	glDisableVertexAttribArray(texPosition);
	glDisableVertexAttribArray(texCoord);
}

void GLGuiRenderContext::setClip(int x, int y, int w, int h)
{
	const int left = x * viewportWidth / width;
	const int right = (x + w) * viewportWidth / width;
	const int bottom = viewportHeight - (y + h) * viewportHeight / height;
	const int top = viewportHeight - y * viewportHeight / height;
	glScissor(left, bottom, right - left, top - bottom);
	glEnable(GL_SCISSOR_TEST);
}

void GLGuiRenderContext::clearClip()
{
	glDisable(GL_SCISSOR_TEST);
}

void GLGuiRenderContext::beginWorld(float xScale, float yScale, float nearPlane, float farPlane)
{
	if (!worldProgram) return;
	glUseProgram(worldProgram);
	glUniform4f(worldProjection, xScale, yScale, (farPlane + nearPlane) / (farPlane - nearPlane),
	            -2.f * nearPlane * farPlane / (farPlane - nearPlane));
	glDepthMask(GL_TRUE);
	glClear(GL_DEPTH_BUFFER_BIT);
	glEnable(GL_DEPTH_TEST);
	glDepthFunc(GL_LEQUAL);
	setWorldFog(0.f,0.f,0.f,0.f);
	setWorldDistanceFade(0.f,0.f);
	setWorldLight(1.f);
	glUniform1f(worldBrightness,worldBrightnessValue);
}

void GLGuiRenderContext::setWorldDistanceFade(float start,float end)
{
	if (worldProgram) glUniform2f(worldDistanceFade,start,end);
}

void GLGuiRenderContext::setWorldLight(float light)
{
	if (worldProgram) glUniform1f(worldLight,light);
}

void GLGuiRenderContext::setWorldFog(float red,float green,float blue,float distance)
{
	if (worldProgram) glUniform4f(worldFog,red,green,blue,distance > 0.f ? 1.f/distance : 0.f);
}

void GLGuiRenderContext::updateWaterTextures(unsigned tick)
{
	if (!resourceTexturesDirty && waterAtlas && waterTick == tick) return;
	glActiveTexture(GL_TEXTURE0);
	const GLuint atlas = loadTexture("terrain-atlas.tga");
	if (!atlas) return;
	const unsigned steps = atlas == waterAtlas ? std::min(tick-waterTick,20u) : 20u;
	for (unsigned i=0;i<steps;++i) { waterAnimation.tick(); lavaAnimation.tick(); fireAnimation.tick(); }
	waterTick = tick;
	waterAtlas = atlas;
	glBindTexture(GL_TEXTURE_2D,atlas);
	// The terrain atlas decodes top-down. FireTexture animates the first fire UV.
	const auto still = waterAnimation.pixels(false), flow = waterAnimation.pixels(true);
	const auto upload=[&](int x,int y,const auto& texels) {
		if(terrainScale==1) {
			glTexSubImage2D(GL_TEXTURE_2D,0,x,y,16,16,GL_RGBA,GL_UNSIGNED_BYTE,texels.data());
			return;
		}
		const int side=16*terrainScale;
		std::vector<unsigned char> pixels(side*side*4);
		for(int dy=0;dy<side;++dy) for(int dx=0;dx<side;++dx)
			std::copy_n(texels.data()+((dy/terrainScale)*16+dx/terrainScale)*4,4,pixels.data()+(dy*side+dx)*4);
		glTexSubImage2D(GL_TEXTURE_2D,0,x*terrainScale,y*terrainScale,side,side,GL_RGBA,GL_UNSIGNED_BYTE,pixels.data());
	};
	upload(448,160,still);
	// WaterSideTexture uses tile size 2: repeat the 16×16 frame in the
	// reserved 32×32 atlas region so the rotated water surface stays tiled.
	for (int y : {176,192}) for (int x : {0,16})
		upload(x,y,flow);
	const auto lavaStill=lavaAnimation.pixels(false), lavaFlow=lavaAnimation.pixels(true);
	upload(464,160,lavaStill);
	for (int y : {176,192}) for (int x : {32,48})
		upload(x,y,lavaFlow);
	const auto fire = fireAnimation.pixels();
	upload(416,160,fire);
	// Both atlas slots contain placeholders; mirror the animated field for the alternate sheets.
	auto alternate=fire;
	for (int y=0;y<16;++y) for (int x=0;x<16;++x) for (int c=0;c<4;++c)
		alternate[(y*16+x)*4+c]=fire[(y*16+15-x)*4+c];
	upload(432,160,alternate);
	const auto animate=[tick](const auto& animations) {
		for(const auto& a:animations) if(const auto* frame=a.frame(tick))
			glTexSubImage2D(GL_TEXTURE_2D,0,a.x,a.y,a.width,a.height,GL_RGBA,GL_UNSIGNED_BYTE,frame);
	};
	animate(terrainAnimations);
	for(const auto& a:terrainAnimations) if(a.y==176*terrainScale && (a.x==0 || a.x==32*terrainScale)) {
		if(const auto* frame=a.frame(tick)) for(int dy:{0,16}) for(int dx:{0,16})
			glTexSubImage2D(GL_TEXTURE_2D,0,a.x+dx*terrainScale,a.y+dy*terrainScale,a.width,a.height,GL_RGBA,GL_UNSIGNED_BYTE,frame);
	}
	if(!itemAnimations.empty()) {
		glBindTexture(GL_TEXTURE_2D,loadTexture("items-opaque.png"));
		animate(itemAnimations);
	}
}

void GLGuiRenderContext::setWorldDecalOffset(bool enabled)
{
	// The Android depth buffer is 16-bit; a small world-space gap alone
	// cannot reliably separate a vertical wire from the supporting face.
	if (enabled) {
		glPolygonOffset(-1.f, -2.f);
		glEnable(GL_POLYGON_OFFSET_FILL);
	} else glDisable(GL_POLYGON_OFFSET_FILL);
}

void GLGuiRenderContext::drawWorld(const std::string& name, const std::vector<WorldVertex>& vertices,
                                    bool lines, bool translucent)
{
	if (!worldProgram || vertices.empty()) return;
	glBindBuffer(GL_ARRAY_BUFFER, worldVbo);
	glBufferData(GL_ARRAY_BUFFER, vertices.size() * sizeof(WorldVertex), vertices.data(), GL_STREAM_DRAW);
	constexpr float identity[] = {1,0,0,0, 0,1,0,0, 0,0,1,0};
	drawWorldBuffer(worldVbo, static_cast<GLsizei>(vertices.size()), name, identity, lines, translucent);
}

void GLGuiRenderContext::drawWorldMesh(uint64_t id, const std::string& name,
    const std::vector<WorldVertex>& vertices, const float* view, bool translucent, bool singleSided)
{
	if (!worldProgram || vertices.empty()) return;
	auto it = worldMeshes.find(id);
	if (it == worldMeshes.end()) {
		GLuint buffer = 0;
		glGenBuffers(1, &buffer);
		if (!buffer) return;
		glBindBuffer(GL_ARRAY_BUFFER, buffer);
		glBufferData(GL_ARRAY_BUFFER, vertices.size() * sizeof(WorldVertex), vertices.data(), GL_STATIC_DRAW);
		it = worldMeshes.emplace(id, buffer).first;
	}
	// The world projection reverses X and uses positive forward Z. The
	// camera-facing triangles selected by the CPU fallback therefore have
	// CCW winding in window space. Keep portal/cutout vertices in their VBO.
	if(singleSided) {
		glFrontFace(GL_CCW);
		glCullFace(GL_BACK);
		glEnable(GL_CULL_FACE);
	}
	drawWorldBuffer(it->second, static_cast<GLsizei>(vertices.size()), name, view, false, translucent);
	if(singleSided)glDisable(GL_CULL_FACE);
}

void GLGuiRenderContext::releaseWorldMesh(uint64_t id)
{
	// Menus can close a world on the input thread. Actual deletion is done
	// by beginFrame after the render thread has made its context current.
	const auto it = worldMeshes.find(id);
	if (it == worldMeshes.end()) return;
	retiredWorldMeshes.push_back(it->second);
	worldMeshes.erase(it);
}

void GLGuiRenderContext::drawWorldBuffer(GLuint buffer, GLsizei count, const std::string& name,
                                       const float* view, bool lines, bool translucent)
{
	glUniform4fv(worldView, 3, view);
	glActiveTexture(GL_TEXTURE0);
	const GLuint texture = name.empty() ? 0 : loadTexture(name=="@portal-atlas"?"terrain-atlas.tga":name);
	glBindTexture(GL_TEXTURE_2D, texture);
	glUniform1i(worldSampler, 0);
	glUniform1i(worldTextured, texture != 0);
	glUniform1i(worldTranslucent, translucent);
	glUniform1i(worldWater, translucent && name == "terrain-atlas.tga");
	glUniform1i(worldColorMask, name == "mob/sheep.tga");
	glDepthMask(translucent || lines ? GL_FALSE : GL_TRUE);
	if (translucent) glEnable(GL_BLEND); else glDisable(GL_BLEND);
	glBindBuffer(GL_ARRAY_BUFFER, buffer);
	const auto attribute = [](GLint location, int count, std::size_t offset) {
		glEnableVertexAttribArray(location);
		glVertexAttribPointer(location, count, GL_FLOAT, GL_FALSE, sizeof(WorldVertex), reinterpret_cast<const void*>(offset));
	};
	attribute(worldPosition, 3, offsetof(WorldVertex, x));
	attribute(worldUV, 2, offsetof(WorldVertex, u));
	attribute(worldColor, 3, offsetof(WorldVertex, r));
	attribute(worldLightCoord, 4, offsetof(WorldVertex, blockLight));
	glDrawArrays(lines ? GL_LINES : GL_TRIANGLES, 0, count);
	glDisableVertexAttribArray(worldPosition);
	glDisableVertexAttribArray(worldUV);
	glDisableVertexAttribArray(worldColor);
	glDisableVertexAttribArray(worldLightCoord);
}

void GLGuiRenderContext::drawCelestial(const std::string& texture, const std::vector<WorldVertex>& vertices)
{
	// sky.material: stars use screen blending; the sun and moon add their RGB.
	glBlendFunc(texture.empty() ? GL_ONE_MINUS_DST_COLOR : GL_ONE,GL_ONE);
	drawWorld(texture,vertices,false,true);
	glBlendFunc(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA);
}

void GLGuiRenderContext::endWorld()
{
	glDepthMask(GL_TRUE);
	glDisable(GL_DEPTH_TEST);
	glEnable(GL_BLEND);
	glUseProgram(program);
}

void GLGuiRenderContext::clear(unsigned color)
{
	float a = ((color >> 24) & 0xFF) / 255.0f;
	float r = ((color >> 16) & 0xFF) / 255.0f;
	float g = ((color >> 8) & 0xFF) / 255.0f;
	float b = (color & 0xFF) / 255.0f;
	glClearColor(r, g, b, a);
	glClear(GL_COLOR_BUFFER_BIT);
}

void GLGuiRenderContext::drawVertices(const std::vector<float>& vertices)
{
	if (vertices.empty()) return;
	glBindBuffer(GL_ARRAY_BUFFER, vbo);
	glBufferData(GL_ARRAY_BUFFER, vertices.size() * sizeof(float),
	             &vertices[0], GL_DYNAMIC_DRAW);
	glEnableVertexAttribArray(position);
	glEnableVertexAttribArray(colorAttr);
	glVertexAttribPointer(position, 2, GL_FLOAT, GL_FALSE, 6 * sizeof(float), (void*)0);
	glVertexAttribPointer(colorAttr, 4, GL_FLOAT, GL_FALSE, 6 * sizeof(float),
	                      (void*)(2 * sizeof(float)));
	glDrawArrays(GL_TRIANGLES, 0, (GLsizei)(vertices.size() / 6));
}

void GLGuiRenderContext::appendQuad(std::vector<float>& vertices, float x, float y,
                                    float w, float h, unsigned color)
{
	float a = ((color >> 24) & 0xFF) / 255.0f;
	float r = ((color >> 16) & 0xFF) / 255.0f;
	float g = ((color >> 8) & 0xFF) / 255.0f;
	float b = (color & 0xFF) / 255.0f;

	float quad[36] = {
		x,     y,     r, g, b, a,
		x + w, y,     r, g, b, a,
		x,     y + h, r, g, b, a,
		x + w, y,     r, g, b, a,
		x + w, y + h, r, g, b, a,
		x,     y + h, r, g, b, a
	};
	vertices.insert(vertices.end(), quad, quad + 36);
}

void GLGuiRenderContext::drawQuad(float x, float y, float w, float h,
                                  unsigned color)
{
	std::vector<float> vertices;
	vertices.reserve(36);
	appendQuad(vertices, x, y, w, h, color);
	drawVertices(vertices);
}

void GLGuiRenderContext::fill(int x, int y, int w, int h, unsigned color)
{
	drawQuad((float)x, (float)y, (float)w, (float)h, color);
}

void GLGuiRenderContext::fillGradient(int x, int y, int w, int h, unsigned top, unsigned bottom)
{
	if (w <= 0 || h <= 0) return;
	std::vector<float> vertices;
	vertices.reserve(36);
	appendQuad(vertices, x, y, w, h, top);
	for (int vertex : {2, 4, 5})
		for (int channel = 0; channel < 4; ++channel)
			vertices[vertex * 6 + channel + 2] = ((bottom >> (channel == 3 ? 24 : (2 - channel) * 8)) & 255) / 255.0f;
	drawVertices(vertices);
}

void GLGuiRenderContext::drawGlyph(char c, float x, float y, int scale,
                                   unsigned color, std::vector<float>* batch)
{
	if (c >= 'a' && c <= 'z') c = (char)(c - 'a' + 'A');
	const unsigned char* rows = glyphRows(c);
	for (int row = 0; row < 7; ++row) {
		unsigned char bits = rows[row];
		for (int col = 0; col < 5; ++col) {
			if (bits & (1 << (4 - col))) {
				appendQuad(*batch, x + col * scale, y + row * scale,
				           (float)scale, (float)scale, color);
			}
		}
	}
}

void GLGuiRenderContext::drawText(const std::string& text, int x, int y,
                                  unsigned color, bool shadow)
{
	drawTextScaled(text, x, y, color, 2, shadow);
}

void GLGuiRenderContext::drawTextScaled(const std::string& text, int x, int y,
                                        unsigned color, int scale, bool shadow)
{
	if (scale <= 0) scale = 1;
	if (!ensureFont()) {
		drawBitmapText(text, x, y, color, scale, shadow);
		return;
	}

	// Font::drawShadow @ 0x27eb5c / Font::drawCached: offset one pixel,
	// multiply RGB by 0.25 and preserve alpha for every glyph page.
	if (shadow && (color >> 24)) {
		const unsigned shadowColor = (color & 0xFF000000u) | ((color & 0x00FCFCFCu) >> 2);
		drawTextPass(text, x + scale, y + scale, shadowColor, scale);
	}
	drawTextPass(text, x, y, color, scale);
}

void GLGuiRenderContext::drawBitmapText(const std::string& text, int x, int y,
                                        unsigned color, int scale, bool shadow)
{
	std::vector<float> batch;
	batch.reserve(text.size() * 7 * 5 * 36 + 36);

	float cursor = (float)x;
	if (shadow) {
		for (size_t i = 0; i < text.size(); ++i) {
			drawGlyph(text[i], cursor + scale, (float)y + scale, scale,
			          0x80000000u, &batch);
			cursor += 6.0f * scale;
		}
		cursor = (float)x;
	}
	for (size_t i = 0; i < text.size(); ++i) {
		drawGlyph(text[i], cursor, (float)y, scale, color, &batch);
		cursor += 6.0f * scale;
	}
	drawVertices(batch);
}

namespace {
unsigned int decodeUtf8(const std::string& text, size_t& index)
{
	unsigned char c = (unsigned char)text[index++];
	if (c < 0x80) return c;
	if ((c & 0xE0) == 0xC0 && index < text.size()) {
		unsigned int cp = (c & 0x1F) << 6;
		cp |= (unsigned char)text[index++] & 0x3F;
		return cp;
	}
	if ((c & 0xF0) == 0xE0 && index + 1 < text.size()) {
		unsigned int cp = (c & 0x0F) << 12;
		cp |= ((unsigned char)text[index++] & 0x3F) << 6;
		cp |= (unsigned char)text[index++] & 0x3F;
		return cp;
	}
	if ((c & 0xF8) == 0xF0 && index + 2 < text.size()) {
		unsigned int cp = (c & 0x07) << 18;
		cp |= ((unsigned char)text[index++] & 0x3F) << 12;
		cp |= ((unsigned char)text[index++] & 0x3F) << 6;
		cp |= (unsigned char)text[index++] & 0x3F;
		return cp;
	}
	return c;
}
}

bool GLGuiRenderContext::ensureFont()
{
	if (fontTried) return fontReady;
	fontTried = true;
	if (!platform) return false;

	// glyph_sizes.bin: 64 KiB, one packed byte per UTF-16 code unit
	// (high nibble = left, low nibble = right in the 16x16 glyph cell).
	std::string sizes = platform->readAssetFile("images/font/glyph_sizes.bin");
	if (sizes.size() >= 65536)
		glyphSizes.assign(sizes.begin(), sizes.begin() + 65536);

	// default8.png: CP437 8x8 cells. Widths are measured from alpha exactly
	// like the 0.6.1 Font::init() did.
	std::string bytes = platform->readAssetFile("images/font/default8.png");
	if (!bytes.empty()) {
		PNGImage image;
		if (decodePNG((const unsigned char*)bytes.data(), bytes.size(), image) &&
		    image.width >= 128 && image.height >= 128) {
			for (int i = 0; i < 256; ++i) {
				int cx = (i % 16) * 8;
				int cy = (i / 16) * 8;
				int maxX = -1;
				for (int y = 0; y < 8; ++y) {
					for (int x = 0; x < 8; ++x) {
						int px = (cy + y) * image.width + cx + x;
						if (image.pixels[(size_t)px * 4 + 3] > 0)
							if (x > maxX) maxX = x;
					}
				}
				int width = maxX < 0 ? (i == ' ' ? 4 : 0) : maxX + 2;
				if (width > 8) width = 8;
				asciiWidths[i] = (unsigned char)width;
			}
			fontReady = true;
			return true;
		}
	}

	// Even without glyph_sizes/default8, bitmap glyphs remain available.
	return false;
}

int GLGuiRenderContext::getTextWidth(const std::string& text, int scale)
{
	if (scale <= 0) scale = 1;
	if (!ensureFont()) return (int)text.size() * 6 * scale;

	int maxWidth = 0;
	int lineWidth = 0;
	size_t i = 0;
	while (i < text.size()) {
		unsigned int cp = decodeUtf8(text, i);
		if (cp == '\n') {
			if (lineWidth > maxWidth) maxWidth = lineWidth;
			lineWidth = 0;
			continue;
		}
		if (cp < 0x100) {
			lineWidth += asciiWidths[cp] * scale;
		} else {
			int packed = glyphSizes.empty() ? 0x0F
			                                : glyphSizes[cp & 0xFFFF];
			int left = packed >> 4;
			int right = packed & 0x0F;
			int glyphWidth = right - left + 1;
			if (glyphWidth < 1) glyphWidth = 1;
			if (glyphWidth > 16) glyphWidth = 16;
			lineWidth += (glyphWidth * scale) / 2 + scale;
		}
	}
	return lineWidth > maxWidth ? lineWidth : maxWidth;
}

int GLGuiRenderContext::getTextHeight(int scale)
{
	return 9 * (scale > 0 ? scale : 1);
}

void GLGuiRenderContext::drawTextPass(const std::string& text, int x, int y,
                                      unsigned color, int scale, std::map<std::string,std::vector<float>>* worldGlyphs)
{
	std::map<std::string, std::vector<float> > localBatches;
	auto& batches=worldGlyphs ? *worldGlyphs : localBatches;
	int startX = x;
	int cursorX = x;
	int cursorY = y;
	size_t i = 0;

	while (i < text.size()) {
		unsigned int cp = decodeUtf8(text, i);
		if (cp == '\n') {
			cursorX = startX;
			cursorY += 9 * scale;
			continue;
		}
		if (cp == '\r' || cp == 0) continue;

		std::string texture;
		float u0 = 0.0f, v0 = 0.0f, u1 = 1.0f, v1 = 1.0f;
		int drawWidth = 0;
		int drawHeight = 8 * scale;
		int advance = 0;

		if (cp < 0x100) {
			int width = asciiWidths[cp];
			if (width == 0) {
				if (cp == ' ') cursorX += 4 * scale;
				continue;
			}
			texture = "font/default8.png";
			int index = (int)cp;
			int cx = (index % 16) * 8;
			int cy = (index / 16) * 8;
			u0 = cx / 128.0f;
			v0 = cy / 128.0f;
			u1 = (cx + 8) / 128.0f;
			v1 = (cy + 8) / 128.0f;
			drawWidth = 8 * scale;
			drawHeight = 8 * scale;
			advance = width * scale;
		} else {
			unsigned int page = cp >> 8;
			int index = (int)(cp & 0xFF);
			char name[32];
			std::snprintf(name, sizeof(name), "font/glyph_%02X.png", page);
			texture = name;
			int packed = glyphSizes.empty() ? 0x0F
			                                : glyphSizes[cp & 0xFFFF];
			int left = packed >> 4;
			int right = packed & 0x0F;
			int glyphWidth = right - left + 1;
			if (glyphWidth < 1) glyphWidth = 1;
			if (glyphWidth > 16) glyphWidth = 16;
			int cx = (index % 16) * 16;
			int cy = (index / 16) * 16;
			u0 = (cx + left) / 256.0f;
			v0 = cy / 256.0f;
			u1 = (cx + right + 1) / 256.0f;
			v1 = (cy + 16) / 256.0f;
			drawWidth = (glyphWidth * scale) / 2;
			if (drawWidth < scale) drawWidth = scale;
			drawHeight = 8 * scale;
			advance = drawWidth + scale;
		}

		float px = (float)cursorX;
		float py = (float)cursorY;
		float pw = (float)drawWidth;
		float ph = (float)drawHeight;
		float quad[24] = {
			px,     py,     u0, v0,
			px + pw, py,    u1, v0,
			px,     py + ph, u0, v1,
			px + pw, py,    u1, v0,
			px + pw, py + ph, u1, v1,
			px,     py + ph, u0, v1
		};
		std::vector<float>& batch = batches[texture];
		batch.insert(batch.end(), quad, quad + 24);

		cursorX += advance;
	}

	if (worldGlyphs) return;
	for (std::map<std::string, std::vector<float> >::iterator it = batches.begin();
	     it != batches.end(); ++it) {
		GLuint texture = loadTexture(it->first);
		if (texture) drawTexturedQuads(it->second, texture, color);
	}
}

void GLGuiRenderContext::drawWorldText(const std::string& text,const WorldVertex& origin,
                                     const WorldVertex& right,const WorldVertex& down,float width,float pixel)
{
	if (text.empty() || !ensureFont()) return;
	const int measured=getTextWidth(text,1);
	if (measured<=0) return;
	const float sx=std::min(pixel,width/(measured+2));
	std::map<std::string,std::vector<float>> batches;
	drawTextPass(text,0,0,0,1,&batches);
	for (const auto& [texture,glyphs] : batches) {
		if (!loadTexture(texture)) continue;
		std::vector<WorldVertex> mesh;
		mesh.reserve(glyphs.size()/4);
		for (size_t i=0;i<glyphs.size();i+=4) {
			const float x=(glyphs[i]-measured*.5f)*sx, y=glyphs[i+1]*pixel;
			mesh.push_back({origin.x+x*right.x+y*down.x,origin.y+x*right.y+y*down.y,origin.z+x*right.z+y*down.z,
			                glyphs[i+2],glyphs[i+3],origin.r,origin.g,origin.b,origin.blockLight,origin.skyLight});
		}
		drawWorld(texture,mesh,false,false);
	}
}

void GLGuiRenderContext::drawTexturedQuads(
	const std::vector<float>& vertices, GLuint texture, unsigned color)
{
	if (vertices.empty() || !texProgram) return;

	float a = ((color >> 24) & 0xFF) / 255.0f;
	float r = ((color >> 16) & 0xFF) / 255.0f;
	float g = ((color >> 8) & 0xFF) / 255.0f;
	float b = (color & 0xFF) / 255.0f;
	if (a == 0.0f) a = 1.0f;

	glUseProgram(texProgram);
	glBindBuffer(GL_ARRAY_BUFFER, texVbo);
	glBufferData(GL_ARRAY_BUFFER, vertices.size() * sizeof(float),
	             &vertices[0], GL_DYNAMIC_DRAW);
	glEnableVertexAttribArray(texPosition);
	glEnableVertexAttribArray(texCoord);
	glVertexAttribPointer(texPosition, 2, GL_FLOAT, GL_FALSE, 4 * sizeof(float),
	                      (void*)0);
	glVertexAttribPointer(texCoord, 2, GL_FLOAT, GL_FALSE, 4 * sizeof(float),
	                      (void*)(2 * sizeof(float)));
	glActiveTexture(GL_TEXTURE0);
	glBindTexture(GL_TEXTURE_2D, texture);
	glUniform1i(texSampler, 0);
	if (texColor >= 0) glUniform4f(texColor, r, g, b, a);
	glDrawArrays(GL_TRIANGLES, 0, (GLsizei)(vertices.size() / 4));
	glUseProgram(program);
}

bool GLGuiRenderContext::initSkybox()
{
	if (skyboxTried) return skyboxReady;
	skyboxTried = true;
	if (!platform) return false;

	static const char* names[6] = {
		"gui/background/panorama_1.png", // +X
		"gui/background/panorama_3.png", // -X
		"gui/background/panorama_4.png", // +Y
		"gui/background/panorama_5.png", // -Y
		"gui/background/panorama_0.png", // +Z
		"gui/background/panorama_2.png"  // -Z
	};
	static const GLenum faces[6] = {
		GL_TEXTURE_CUBE_MAP_POSITIVE_X,
		GL_TEXTURE_CUBE_MAP_NEGATIVE_X,
		GL_TEXTURE_CUBE_MAP_POSITIVE_Y,
		GL_TEXTURE_CUBE_MAP_NEGATIVE_Y,
		GL_TEXTURE_CUBE_MAP_POSITIVE_Z,
		GL_TEXTURE_CUBE_MAP_NEGATIVE_Z
	};

	GLuint texture = 0;
	glGenTextures(1, &texture);
	glBindTexture(GL_TEXTURE_CUBE_MAP, texture);

	for (int i = 0; i < 6; ++i) {
		std::string path = std::string("images/") + names[i];
		std::string bytes = platform->readAssetFile(path);
		PNGImage image;
		if (bytes.empty() || !decodePNG((const unsigned char*)bytes.data(),
		                                bytes.size(), image)) {
			glDeleteTextures(1, &texture);
			return false;
		}
		glTexImage2D(faces[i], 0, GL_RGBA, image.width, image.height, 0,
		             GL_RGBA, GL_UNSIGNED_BYTE, &image.pixels[0]);
	}

	glTexParameteri(GL_TEXTURE_CUBE_MAP, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
	glTexParameteri(GL_TEXTURE_CUBE_MAP, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
	glTexParameteri(GL_TEXTURE_CUBE_MAP, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
	glTexParameteri(GL_TEXTURE_CUBE_MAP, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
	glGenerateMipmap(GL_TEXTURE_CUBE_MAP);

	skyTexture = texture;
	skyboxReady = true;
	return true;
}

void GLGuiRenderContext::drawSkybox(float yaw, float pitch)
{
	if (!initSkybox() || !skyProgram) return;

	float vertices[6 * 2] = {
		-1.0f, -1.0f,
		 1.0f, -1.0f,
		-1.0f,  1.0f,
		 1.0f, -1.0f,
		 1.0f,  1.0f,
		-1.0f,  1.0f
	};

	glDisable(GL_DEPTH_TEST);
	glDisable(GL_BLEND);
	glUseProgram(skyProgram);
	glBindBuffer(GL_ARRAY_BUFFER, skyVbo);
	glBufferData(GL_ARRAY_BUFFER, sizeof(vertices), vertices, GL_DYNAMIC_DRAW);
	glEnableVertexAttribArray(skyPosition);
	glVertexAttribPointer(skyPosition, 2, GL_FLOAT, GL_FALSE, 2 * sizeof(float),
	                      (void*)0);
	glActiveTexture(GL_TEXTURE0);
	glBindTexture(GL_TEXTURE_CUBE_MAP, skyTexture);
	glUniform1i(skySampler, 0);
	glUniform1f(skyYaw, yaw);
	glUniform1f(skyPitch, pitch);
	// Screen::renderMenuBackground uses a square 120-degree projection.
	glUniform1f(skyAspect, 1.73205f);
	glDrawArrays(GL_TRIANGLES, 0, 6);

	glEnable(GL_BLEND);
	glUseProgram(program);
}

void GLGuiRenderContext::setSkinTexture(const std::string& name,const std::string& rgba)
{
	if (rgba.size()!=64*64*4) return;
	const auto old=skinPixels.find(name);
	if (old!=skinPixels.end() && old->second==rgba && textures.count(name)) return;
	auto& texture=textures[name];
	if (!texture) glGenTextures(1,&texture);
	if (!texture) { textures.erase(name); return; }
	glActiveTexture(GL_TEXTURE0);
	glBindTexture(GL_TEXTURE_2D,texture);
	glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MIN_FILTER,GL_NEAREST);
	glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MAG_FILTER,GL_NEAREST);
	glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_S,GL_CLAMP_TO_EDGE);
	glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_T,GL_CLAMP_TO_EDGE);
	glTexImage2D(GL_TEXTURE_2D,0,GL_RGBA,64,64,0,GL_RGBA,GL_UNSIGNED_BYTE,rgba.data());
	skinPixels[name]=rgba;
}

GLuint GLGuiRenderContext::loadTexture(const std::string& name)
{
	if(resourceTexturesDirty) {
		// Called on the render thread with the current context, unlike EGL reset.
		for(const char* atlas:{"terrain-atlas.tga","items-opaque.png"}) {
			if(auto old=textures.find(atlas);old!=textures.end()) {
				glDeleteTextures(1,&old->second); textures.erase(old);
			}
		}
		waterAtlas=0;
		terrainAnimations.clear(); itemAnimations.clear();
		resourceTexturesDirty=false;
	}
	std::map<std::string, GLuint>::iterator it = textures.find(name);
	if (it != textures.end()) return it->second;
	if (!platform) return 0;

	std::string path = name;
	while (!path.empty() && path[0] == '/') path.erase(0, 1);
	if (path.compare(0, 7, "images/") != 0) path = "images/" + path;

	std::string bytes = platform->readAssetFile(path);
	if (bytes.empty()) return 0;

	PNGImage image;
	bool decoded;
	if (path.size() >= 4 &&
	    (path.compare(path.size() - 4, 4, ".tga") == 0 ||
	     path.compare(path.size() - 4, 4, ".TGA") == 0)) {
		decoded = decodeTGA((const unsigned char*)bytes.data(), bytes.size(),
		                    image);
	} else {
		decoded = decodePNG((const unsigned char*)bytes.data(), bytes.size(),
		                    image);
	}
	if (!decoded) return 0;
	if(path=="images/terrain-atlas.tga" || path=="images/items-opaque.png") {
		const bool items=path=="images/items-opaque.png";
		GLint limit=0;
		glGetIntegerv(GL_MAX_TEXTURE_SIZE,&limit);
		JavaResourcePack::compose(platform,resourcePack,items,image,std::clamp(limit/image.width,1,8),items?&itemAnimations:&terrainAnimations);
		if(!items) terrainScale=image.width/512;
	}
	// Unicode pages are glyph coverage masks. Discard their source RGB so
	// both text passes get their color from the font tint, not the atlas.
	if (path.compare(0, 18, "images/font/glyph_") == 0) {
		for (size_t i = 0; i + 3 < image.pixels.size(); i += 4)
			image.pixels[i] = image.pixels[i + 1] = image.pixels[i + 2] = 255;
	}

	GLuint texture = 0;
	glGenTextures(1, &texture);
	glBindTexture(GL_TEXTURE_2D, texture);
	glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
	glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
	glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
	glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
	glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, image.width, image.height, 0,
	             GL_RGBA, GL_UNSIGNED_BYTE, &image.pixels[0]);

	textures[name] = texture;
	return texture;
}

void GLGuiRenderContext::setResourcePack(const std::string& id)
{
	if(resourcePack!=id || !id.empty()) { resourcePack=id; resourceTexturesDirty=true; }
}

void GLGuiRenderContext::drawTextureUV(const std::string& name, int x, int y,
                                       int w, int h, float u0, float v0,
                                       float u1, float v1, unsigned color)
{
	GLuint texture = loadTexture(name);
	if (!texture || !texProgram) {
		fill(x, y, w, h, 0xFFCCCCCCu);
		return;
	}

	float vertices[6 * 4] = {
		(float)x,     (float)y,     u0, v0,
		(float)(x+w), (float)y,     u1, v0,
		(float)x,     (float)(y+h), u0, v1,
		(float)(x+w), (float)y,     u1, v0,
		(float)(x+w), (float)(y+h), u1, v1,
		(float)x,     (float)(y+h), u0, v1
	};

	glUseProgram(texProgram);
	glBindBuffer(GL_ARRAY_BUFFER, texVbo);
	glBufferData(GL_ARRAY_BUFFER, sizeof(vertices), vertices, GL_DYNAMIC_DRAW);
	glEnableVertexAttribArray(texPosition);
	glEnableVertexAttribArray(texCoord);
	glVertexAttribPointer(texPosition, 2, GL_FLOAT, GL_FALSE, 4 * sizeof(float),
	                      (void*)0);
	glVertexAttribPointer(texCoord, 2, GL_FLOAT, GL_FALSE, 4 * sizeof(float),
	                      (void*)(2 * sizeof(float)));
	glActiveTexture(GL_TEXTURE0);
	glBindTexture(GL_TEXTURE_2D, texture);
	glUniform1i(texSampler, 0);
	if (texColor >= 0) {
		float a = ((color >> 24) & 0xFF) / 255.0f;
		float r = ((color >> 16) & 0xFF) / 255.0f;
		float g = ((color >> 8) & 0xFF) / 255.0f;
		float b = (color & 0xFF) / 255.0f;
		if (a == 0.0f) a = 1.0f;
		glUniform4f(texColor, r, g, b, a);
	}
	glDrawArrays(GL_TRIANGLES, 0, 6);
	glUseProgram(program);
}

void GLGuiRenderContext::drawCrosshair(int centerX, int centerY)
{
	// ui_crosshair inherits ui_invert_overlay's RGB blend factors.
	glBlendFuncSeparate(GL_ONE_MINUS_DST_COLOR, GL_ONE_MINUS_SRC_COLOR, GL_ONE, GL_ONE_MINUS_SRC_ALPHA);
	GuiRenderContext::drawCrosshair(centerX, centerY);
	glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
}

void GLGuiRenderContext::drawTexturePartTinted(
	const std::string& name, int x, int y, int w, int h, float u0, float v0,
	float u1, float v1, unsigned color)
{
	drawTextureUV(name, x, y, w, h, u0, v0, u1, v1, color);
}

void GLGuiRenderContext::drawTexture(const std::string& name, int x, int y,
                                     int w, int h, int, int)
{
	drawTextureUV(name, x, y, w, h, 0.0f, 0.0f, 1.0f, 1.0f);
}

void GLGuiRenderContext::drawTexturePart(const std::string& name, int x, int y,
                                         int w, int h, float u0, float v0,
                                         float u1, float v1)
{
	drawTextureUV(name, x, y, w, h, u0, v0, u1, v1);
}

void GLGuiRenderContext::drawTexturedQuad(const std::string& name,
                                          const float xs[4], const float ys[4],
                                          const float us[4], const float vs[4],
                                          unsigned color)
{
	GLuint texture = loadTexture(name);
	if (!texture || !texProgram) {
		if (name == "terrain-atlas.tga") drawColorQuad(xs, ys, color);
		return;
	}

	float vertices[6 * 4] = {
		xs[0], ys[0], us[0], vs[0],
		xs[1], ys[1], us[1], vs[1],
		xs[2], ys[2], us[2], vs[2],
		xs[0], ys[0], us[0], vs[0],
		xs[2], ys[2], us[2], vs[2],
		xs[3], ys[3], us[3], vs[3]
	};

	glUseProgram(texProgram);
	glBindBuffer(GL_ARRAY_BUFFER, texVbo);
	glBufferData(GL_ARRAY_BUFFER, sizeof(vertices), vertices, GL_DYNAMIC_DRAW);
	glEnableVertexAttribArray(texPosition);
	glEnableVertexAttribArray(texCoord);
	glVertexAttribPointer(texPosition, 2, GL_FLOAT, GL_FALSE, 4 * sizeof(float),
	                      (void*)0);
	glVertexAttribPointer(texCoord, 2, GL_FLOAT, GL_FALSE, 4 * sizeof(float),
	                      (void*)(2 * sizeof(float)));
	glActiveTexture(GL_TEXTURE0);
	glBindTexture(GL_TEXTURE_2D, texture);
	glUniform1i(texSampler, 0);
	if (texColor >= 0) {
		float a = ((color >> 24) & 0xFF) / 255.0f;
		float r = ((color >> 16) & 0xFF) / 255.0f;
		float g = ((color >> 8) & 0xFF) / 255.0f;
		float b = (color & 0xFF) / 255.0f;
		if (a == 0.0f) a = 1.0f;
		glUniform4f(texColor, r, g, b, a);
	}
	glDrawArrays(GL_TRIANGLES, 0, 6);
	glUseProgram(program);
}

bool GLGuiRenderContext::getImageSize(const std::string& name, int& outW,
                                      int& outH)
{
	outW = 1;
	outH = 1;
	if (!platform) return false;

	std::string path = name;
	while (!path.empty() && path[0] == '/') path.erase(0, 1);
	if (path.compare(0, 7, "images/") != 0) path = "images/" + path;

	std::string bytes = platform->readAssetFile(path);
	if (bytes.empty()) return false;
	PNGImage image;
	if (!decodePNG((const unsigned char*)bytes.data(), bytes.size(), image)) {
		return false;
	}
	outW = image.width;
	outH = image.height;
	return true;
}

void GLGuiRenderContext::drawItem(const ItemInstance* item, float x, float y)
{
	if (!item || item->isNull()) return;
	const auto draw = [&](const TextureUVCoordinateSet& uv, const float* xs, const float* ys, unsigned tint) {
		if (uv.u1 <= uv.u0 || uv.v1 <= uv.v0) return;
		const float us[] = {uv.u0, uv.u1, uv.u1, uv.u0};
		const float vs[] = {uv.v0, uv.v0, uv.v1, uv.v1};
		drawTexturedQuad(uv.file == TextureUVCoordinateSet::ITEM ? "items-opaque.png" : "terrain-atlas.tga", xs, ys, us, vs, tint);
	};
	if (auto* tile = item->tile; tile && BlockItemGeometry::isModel(tile->getRenderShape())) {
		auto boxes = BlockItemGeometry::boxes(*tile, item->getAuxValue());
		const auto depth = [](const AABB& box) {
			return .6123724f * (box.x0 + box.x1 + box.z0 + box.z1) + .5f * (box.y0 + box.y1);
		};
		std::stable_sort(boxes.begin(), boxes.end(), [&](const AABB& a, const AABB& b) { return depth(a) < depth(b); });
		const auto project = [](const Vec3& p) {
			return Vec3(9.f * .7071068f * (p.x - p.z),
			            9.f * (.3535534f * (p.x + p.z) - .8660254f * p.y), 0.f);
		};
		float minX = 100.f, minY = 100.f, maxX = -100.f, maxY = -100.f;
		for (const auto& box : boxes) for (int i = 0; i < 8; ++i) {
			const auto p = project(BlockItemGeometry::vertex(box, i));
			minX = std::min(minX,p.x); maxX = std::max(maxX,p.x);
			minY = std::min(minY,p.y); maxY = std::max(maxY,p.y);
		}
		bool drawn = false;
		for (const auto& box : boxes) {
			for (int face : {1, 3, 5}) {
				const auto* uv = tile->getCarriedTexture(face, item->getAuxValue());
				if (!uv || uv->u1 <= uv->u0 || uv->v1 <= uv->v0) continue;
				float xs[4], ys[4], us[4], vs[4];
				for (int i = 0; i < 4; ++i) {
					const auto p = BlockItemGeometry::vertex(box, BlockItemGeometry::corners[face][i]);
					// ItemRenderer::renderGuiItemInChunk @ 0x3028d0 uses
					// uniform scale 9 and Tessellator's 45/210 degree tilt.
					const auto projected = project(p);
					xs[i] = x + 8.f + projected.x - (minX + maxX) * .5f;
					ys[i] = y + 8.f + projected.y - (minY + maxY) * .5f;
					float u = BlockItemGeometry::textureU(p, face), v = BlockItemGeometry::textureV(p, face);
					BlockItemGeometry::orientLogUV(tile,item->getAuxValue(),face,u,v);
					us[i] = uv->u0 + (uv->u1 - uv->u0) * u;
					vs[i] = uv->v0 + (uv->v1 - uv->v0) * v;
				}
				const unsigned color = BlockItemGeometry::tint(tile,item->getAuxValue(),face);
				const float shade = BlockItemGeometry::light[face];
				const unsigned tint = 0xff000000u | (unsigned(((color >> 16) & 255) * shade) << 16) |
				                      (unsigned(((color >> 8) & 255) * shade) << 8) | unsigned((color & 255) * shade);
				drawTexturedQuad(uv->file == TextureUVCoordinateSet::ITEM ? "items-opaque.png" : "terrain-atlas.tga",
				                 xs, ys, us, vs, tint);
				drawn = true;
			}
		}
		if (drawn) return;
	}
	{
		const float xs[] = {float(x), x+16.f, x+16.f, float(x)};
		const float ys[] = {float(y), float(y), y+16.f, y+16.f};
		const auto* uv = item->getIcon();
		if (uv) draw(*uv, xs, ys, 0xFFFFFFFFu);
	}
}

void GLGuiRenderContext::drawColorQuad(const float* xs, const float* ys, unsigned color)
{
	std::vector<float> vertices;
	vertices.reserve(36);
	constexpr int indices[] = {0, 1, 2, 0, 2, 3};
	for (int i : indices) vertices.insert(vertices.end(), {xs[i], ys[i],
		((color >> 16) & 255) / 255.f, ((color >> 8) & 255) / 255.f,
		(color & 255) / 255.f, ((color >> 24) & 255) / 255.f});
	glUseProgram(program);
	drawVertices(vertices);
}

void GLGuiRenderContext::drawColorTriangle(const float* xs, const float* ys, const unsigned* colors)
{
	std::vector<float> vertices;
	vertices.reserve(18);
	for (int i = 0; i < 3; ++i) {
		const unsigned c = colors[i];
		vertices.insert(vertices.end(), {xs[i], ys[i], ((c >> 16) & 255) / 255.f,
			((c >> 8) & 255) / 255.f, (c & 255) / 255.f, (c >> 24) / 255.f});
	}
	glUseProgram(program);
	drawVertices(vertices);
}

#endif /* GLES2 backend */
