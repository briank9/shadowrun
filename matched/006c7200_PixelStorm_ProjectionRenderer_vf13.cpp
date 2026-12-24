// STATUS: MATCH
// DOES: [Particles] Writes the corners of a projected particle, with colour and picture frame, for drawing.
// NAME: PixelStorm::ProjectionRenderer::WriteParticle
#include <math.h>
#pragma intrinsic(fmod)
struct Particle {
    char pad0[0x142];
    unsigned short count;
    unsigned short pad144;
    unsigned short sizeIdx;
};
struct Params {
    float sizes[16];
    float scale;
};
struct ColorPacker { unsigned int Pack(unsigned int color); };
struct Channel {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Eval(unsigned int color);
    int pad4;
    int count;
};
struct Mtx { float m[12]; };
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct Vec2 {
    float u, v;
    Vec2& operator=(const Vec2& a) { u = a.u; v = a.v; return *this; }
};
struct Vertex {
    Vec3 pos;
    unsigned int color;
    Vec2 uv;
};
inline void Xform(Vec3& out, const Mtx* M, Vec3 v) {
    out.x = M->m[0] * v.x + M->m[3] * v.y + M->m[6] * v.z + M->m[9];
    out.y = M->m[1] * v.x + M->m[4] * v.y + M->m[7] * v.z + M->m[10];
    out.z = M->m[2] * v.x + M->m[5] * v.y + M->m[8] * v.z + M->m[11];
}

namespace PixelStorm {
struct ProjectionRenderer {
    char pad0[0x68];
    ColorPacker* colors;
    char pad6c[0x98 - 0x6c];
    Channel* width;
    Channel* height;
    Channel* left;
    Channel* top;
    Channel* frame;
    void vf13(Particle* p, unsigned int color, Params* prm, Vertex** cursor, Mtx* M);
};

// FUNCTION: 006c7200
void ProjectionRenderer::vf13(Particle* p, unsigned int color, Params* prm, Vertex** cursor, Mtx* M) {
    Vertex* v = *cursor;
    float scale = prm->scale;
    const float* size = &prm->sizes[p->sizeIdx];
    Vec3 corner(size[0] * scale, size[1] * scale, 0.0f);
    Xform(v[0].pos, M, corner);
    corner.x = -corner.x;
    Xform(v[1].pos, M, corner);
    corner.y = -corner.y;
    Xform(v[2].pos, M, corner);
    v[3].pos = v[2].pos;
    corner.x = -corner.x;
    Xform(v[4].pos, M, corner);
    v[5].pos = v[0].pos;

    v[0].color = colors->Pack(color);
    for (int i = 1; i < p->count; ++i)
        v[i].color = v[0].color;

    float u0 = left->Eval(color);
    float v0 = top->Eval(color);
    float w = width->Eval(color);
    float h = height->Eval(color);
    // Select a frame in the atlas when an animation curve is present.
    Channel* frame = this->frame;
    if (frame->count) {
        float f = frame->Eval(color);
        unsigned short row = (unsigned short)(f * w);
        float invWidth = 1.0f / w;
        unsigned short col = (unsigned short)(f - row * invWidth);
        u0 = fmodf(u0 + col * w, 1.0f);
        v0 = fmodf(v0 + row * h, 1.0f);
    }
    float u1 = w + u0;
    float v1 = h + v0;
    v[0].uv.u = u0;
    v[0].uv.v = v0;
    v[1].uv.v = v0;
    v[1].uv.u = u1;
    v[2].uv.u = u1;
    v[2].uv.v = v1;
    v[3].uv = v[2].uv;
    v[4].uv.u = u0;
    v[4].uv.v = v1;
    v[5].uv = v[0].uv;
    *cursor += 6;
}
}
