// STATUS: MATCH
// DOES: [Particles] Writes the corners of a glow, as bright as it is visible, for drawing.
// NAME: PixelStorm::GlowRenderer::WriteParticle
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
struct Channel {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Eval(unsigned int color);
};
struct ColorPacker {
    char pad[0x24];
    Channel* r;
    Channel* g;
    Channel* b;
    Channel* a;
    __forceinline unsigned int Pack(unsigned int color, const float& intensity) {
        return (((unsigned int)(a->Eval(color) * 255.0) & 255) << 24) |
               (((unsigned int)(r->Eval(color) * intensity * 255.0) & 255) << 16) |
               (((unsigned int)(g->Eval(color) * intensity * 255.0) & 255) << 8) |
               ((unsigned int)(b->Eval(color) * intensity * 255.0) & 255);
    }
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
    void Set(float x, float y) { u = x; v = y; }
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
struct GlowRenderer {
    char pad0[0x68];
    ColorPacker* colors;
    char pad6c[0x98 - 0x6c];
    Channel* width;
    Channel* height;
    Channel* left;
    Channel* top;
    void vf13(Particle* p, unsigned int color, Params* prm, int* cursor, Mtx* M);
};

// FUNCTION: 006d5d70
void GlowRenderer::vf13(Particle* p, unsigned int color, Params* prm, int* cursor, Mtx* M) {
    Vertex* v = (Vertex*)*cursor;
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

    ColorPacker* source = colors;
    const float& intensity = prm->sizes[p->sizeIdx + 4];
    v[0].color = source->Pack(color, intensity);
    for (int i = 1; i < p->count; ++i)
        v[i].color = v[0].color;

    float u0 = left->Eval(color);
    float v0 = top->Eval(color);
    float u1 = width->Eval(color) + u0;
    float v1 = height->Eval(color) + v0;
    v[0].uv.Set(u0, v0);
    v[1].uv.u = u1;
    v[2].uv.u = u1;
    v[1].uv.v = v0;
    v[2].uv.v = v1;
    v[3].uv = v[2].uv;
    v[4].uv.Set(u0, v1);
    *cursor += 6 * sizeof(Vertex);
    v[5].uv = v[0].uv;
}
}
