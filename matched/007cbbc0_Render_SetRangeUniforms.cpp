// STATUS: MATCH
// DOES: [Rendering] Sets the values for depth of field and film grain.
// NAME: PostEffect_SetDepthAndGrain
#include <math.h>

struct Texture { char pad_0[0x5c]; unsigned short width, height; };
struct View { char pad_0[0x64]; unsigned width, height; };
int Rand_NextWord();                         // 0x487f60
extern const float g_randScale;              // 0x126e4b8
inline float RandUnit() {
    int v = Rand_NextWord() & 0xffffff;
    float f = (float)v * g_randScale;
    return f;
}
struct HandleEntry { Texture* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Texture* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Texture* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct Params {
    char pad0[0xcc];
    float value[4];
    char padDC[0x110 - 0xdc];
    float startA, endA, startB, endB;
    float weightA, weightB;
    char pad128[0x134 - 0x128];
    float scale;
    unsigned texture;
    Vec3 color;
};
struct Renderer;
struct Uniforms {
    void SetBlock(Renderer*, int, const void*, int);
    void SetValue(Renderer*, int, const float*);
    void SetVector(Renderer*, int, const Vec4&);
};
struct Renderer {
    char pad0[0x430];
    float data[16];
    void Geo_FillBoxCorners(float);
    void SetTexture(Texture*, int);
    void Render_SetRangeUniforms(const Params&, Uniforms&, const View*);
};

extern const float g_minRange;  // 0.01f

// FUNCTION: 007cbbc0
void Renderer::Render_SetRangeUniforms(const Params& p, Uniforms& uniforms, const View* view)
{
    Geo_FillBoxCorners(1.0f);
    uniforms.SetBlock(this, 0x10c, data, -1);
    uniforms.SetValue(this, 0x1ab, p.value);

    float a = p.endA - p.startA < g_minRange ? g_minRange : p.endA - p.startA;
    float b = p.endB - p.startB < g_minRange ? g_minRange : p.endB - p.startB;
    Vec4 rangeA(p.startA, 1.0f / a, 0.0f, p.weightA);
    Vec4 rangeB(p.startB, 1.0f / b, 0.0f, p.weightB);
    Vec4 color(p.color.x, p.color.y, p.color.z, 0.0f);
    uniforms.SetVector(this, 0x1ac, rangeA);
    uniforms.SetVector(this, 0x1ad, rangeB);
    uniforms.SetVector(this, 0x1ae, color);

    Texture* texture = ResolveH(&g_HandleTable[p.texture & 0xffff], p.texture);
    SetTexture(texture, 0x47);
    Vec4 noise;
    if (view && texture) {
        float scale = p.scale;
        noise.x = view->width / (scale * texture->width);
        noise.y = view->height / (scale * texture->height);
    } else {
        noise.x = 0.0f;
        noise.y = 0.0f;
    }
    noise.z = RandUnit() * p.scale;
    noise.w = RandUnit() * p.scale;
    float width = (float)view->width;
    noise.z = floorf(width * noise.z) / width;
    float height = (float)view->height;
    noise.w = floorf(height * noise.w) / height;
    uniforms.SetVector(this, 0x11a, noise);
}
