// STATUS: MATCH
// TARGET: 0x007ca540
// DOES: [Rendering] Sets the sample points of a blur filter with seven samples.
// NAME: Filter_SetSevenTapOffsets
#include <string.h>

struct V4 { float x, y, z, w; V4() {} };

struct Sub7ca {
    char pad00[0x64];
    unsigned int w; // 0x2544
    unsigned int h; // 0x2548
};
struct Inner7ca {
    char pad00[0x24e0];
    Sub7ca sub;     // 0x24e0
};
struct Outer7ca {
    int pad00[2];
    Inner7ca* inner; // 0x08
};
extern Outer7ca* g_outer;  // 0x1279898

struct Src7ca {
    char pad00[0x440];
    V4 c;           // 0x440
};

struct ConstSink {
    void SetConsts(Src7ca* a, int reg, const float* data, int count);   // 0x552e60
};

// FUNCTION: 007ca540
void __cdecl FUN_007ca540(Src7ca* a, ConstSink* sink)
{
    Sub7ca* s = &g_outer->inner->sub;
    float dx = 1.0f / (float)s->w;
    float dy = 1.0f / (float)s->h;
    static V4 k[7];
    memset(k, 0, sizeof(k));
    k[0].x = dx * 0.5;
    k[0].z = dx * -0.5;
    k[1].x = dx * 1.5;
    k[1].z = dx * -1.5;
    k[2].x = dx * 2.5;
    k[2].z = dx * -2.5;
    k[3].y = dy * 0.5;
    k[3].w = dy * -0.5;
    k[4].y = dy * 1.5;
    k[4].w = dy * -1.5;
    k[5].y = dy * 2.5;
    k[5].w = dy * -2.5;
    k[6].x = a->c.x;
    k[6].y = a->c.y;
    k[6].z = a->c.z;
    k[6].w = a->c.w;
    sink->SetConsts(a, 0x4b, &k[0].x, 7);
}
