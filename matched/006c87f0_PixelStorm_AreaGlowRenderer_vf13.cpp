// STATUS: MATCH
// DOES: [Effects] Writes the six vertices (two triangles) of one area-glow quad: transformed corners, a colour dimmed by how many visibility samples passed, and texture coordinates.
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
    Channel *red, *green, *blue, *alpha;
    __forceinline unsigned Pack(unsigned int color, float intensity) {
        unsigned packed = (((unsigned)(alpha->Eval(color) * 255.0f) << 8) | ((unsigned)(red->Eval(color) * intensity * 255.0f) & 0xff)) << 8;
        packed |= (unsigned)(green->Eval(color) * intensity * 255.0f) & 0xff;
        packed <<= 8;
        packed |= (unsigned)(blue->Eval(color) * intensity * 255.0f) & 0xff;
        return packed;
    }
};
struct Mtx { float m[12]; };
// plain result of a transform; the local of this type keeps its address taken, which places the fldcw in Pack
struct Float3 { float x, y, z; };
struct Vec3 {
    float x, y, z;
    Vec3(const Float3& p) : x(p.x), y(p.y), z(p.z) {}
    Vec3& operator=(const Float3& p) { x = p.x; y = p.y; z = p.z; return *this; }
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
inline Float3 Xform(const Mtx* M, Vec3 v) {
    float x = M->m[0] * v.x + M->m[3] * v.y + M->m[6] * v.z + M->m[9];
    float y = M->m[1] * v.x + M->m[4] * v.y + M->m[7] * v.z + M->m[10];
    float z = M->m[2] * v.x + M->m[5] * v.y + M->m[8] * v.z + M->m[11];
    Float3 r; r.x = x; r.y = y; r.z = z; return r;
}

namespace PixelStorm {
struct AreaGlowRenderer {
    char pad0[0x68];
    ColorPacker* colors;
    char pad6c[0x98 - 0x6c];
    Channel* width;
    Channel* height;
    Channel* left;
    Channel* top;
    int samples;
    int sampleCount;
    void vf13(Particle* p, unsigned int color, Params* prm, int* cursor, Mtx* M);
};

// FUNCTION: 006c87f0
void AreaGlowRenderer::vf13(Particle* p, unsigned int color, Params* prm, int* cursor, Mtx* M) {
    Vertex* v = (Vertex*)*cursor;
    float scale = prm->scale;
    const float* size = &prm->sizes[p->sizeIdx];
    Vec3 corner(size[0] * scale, size[1] * scale, 0.0f);
    v[0].pos = Xform(M, corner);
    corner.x = -corner.x;
    v[1].pos = Xform(M, corner);
    corner.y = -corner.y;
    v[2].pos = Xform(M, corner);
    corner.x = -corner.x;
    v[4].pos = Xform(M, corner);
    v[3].pos = v[2].pos;
    v[5].pos = v[0].pos;

    const unsigned* mask = (const unsigned*)&prm->sizes[p->sizeIdx + 4];
    float intensity = 0.0f;
    for (int i = 0; i < sampleCount; ++i) {
        if (*mask & (1u << i))
            intensity += 1.0f;
    }
    intensity /= sampleCount;
    v[0].color = colors->Pack(color, intensity);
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
