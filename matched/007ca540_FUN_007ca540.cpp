// TARGET: 0x007ca540
// FUNCTION: 0x007ca540
// FLAGS: /O2 /Gy /arch:SSE2
// NAME: FUN_007ca540

#include <string.h>

struct Inner7ca {
    unsigned char pad00[0x2544];
    unsigned int w; // 0x2544
    unsigned int h; // 0x2548
};
struct Outer7ca {
    int pad00[2];
    Inner7ca* inner; // 0x08
};
static Outer7ca* g_outer;
static float g_table[28];

void FUN_007ca540(int* out) {
    Inner7ca* in = g_outer->inner;
    float invW = 1.0f / (float)in->w;
    float invH = 1.0f / (float)in->h;
    (void)invH;
    memset(g_table, 0, sizeof(g_table));
    g_table[0] = (float)((double)invW * 1.0);
    g_table[2] = (float)((double)invW * 2.0);
    g_table[4] = (float)((double)invW * 3.0);
    g_table[6] = (float)((double)invW * 4.0);
    g_table[8] = (float)((double)invW * 5.0);
    g_table[10] = (float)((double)invW * 6.0);
    (void)out;
}
