// STATUS: MATCH
// DOES: [Particles] Sets up a large group of particles from its settings.
// NAME: PixelStorm::HighCapacityComponent::Init
int Rand_NextWord();                         // 0x487f60
extern const float g_randScale;              // 0x126e4b8
extern const float g_zero;                   // 0xf1b18c
extern const float g_one;                    // 0xf1b190

namespace PixelStorm {

struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Frame {
    Vec4 r[3];
    void Reset() {
        float z = g_zero, o = g_one;
        r[0].x = o; r[0].y = z; r[0].z = z; r[0].w = z;
        r[1].x = o; r[1].y = z; r[1].z = z; r[1].w = z;
        r[2].x = o; r[2].y = z; r[2].z = z; r[2].w = z;
    }
};

struct Module {
    virtual ~Module();
    char pad_4[0x4b];
    bool b4f;
};

struct BakedModule : Module {
    char pad_50[0x10];
    short s60;
    char pad_62[0x3e];
    Vec4 colA;          // 0xa0
    Vec4 colB;          // 0xb0
    char pad_c0[0x14];
    Vec3 dir;           // 0xd4
    float minV;         // 0xe0
    float maxV;         // 0xe4
    char pad_e8[0x4c];
    int i134;
    char pad_138[8];
    int i140;
};

struct HighCapacityRenderer {
    char pad_0[0x130];
    short s130;
    char pad_132[0x4e];
    unsigned flags;     // 0x180
    char pad_184[0xc];
    Frame fa;           // 0x190
    Frame fb;           // 0x1c0
    double d1f0;
    float f1f8;
    char pad_1fc[8];
    short s204;
    char pad_206[0xa];
    Vec3 dir;           // 0x210
    float f21c;
    float f220;
    float f224;
    bool b228;
    char pad_229[7];
    Vec4 colA;          // 0x230
    Vec4 colB;          // 0x240
    char pad_250[0x10];
    bool b260;
    char pad_261[3];
    int i264;
    float f268;
    BakedModule* baked; // 0x26c
    void UpdateFromBakedModule(Module* m, int);
};

// FUNCTION: 006b3d20
void HighCapacityRenderer::UpdateFromBakedModule(Module* m, int)
{
    baked = dynamic_cast<BakedModule*>(m);
    float t = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
    BakedModule* b = baked;
    __declspec(align(16)) float v = (b->maxV - b->minV) * t + b->minV;
    f220 = v;
    if (v > 0.0f) b228 = false; else b228 = true;
    f224 = 0.0f;
    dir = b->dir;
    if (m->b4f) {
        flags |= 2;
        b260 = true;
    } else {
        flags &= ~2;
        b260 = false;
    }
    f21c = 0.0f;
    f1f8 = 0.0f;
    s204 = 0;
    d1f0 = -1.0;
    fa.Reset();
    fb.Reset();
    s130 = baked->s60;
    colA = baked->colA;
    colB = baked->colB;
    f268 = (float)baked->i134;
    i264 = baked->i140;
}

}
