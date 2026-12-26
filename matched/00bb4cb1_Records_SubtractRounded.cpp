// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Slants the points of an outline: moves each one sideways by its height.
// NAME: GlyphOutline_Slant
extern const double g_half;
struct Rec { short a; short b; int pad; };
struct S { char pad_0[0x10]; float scale; };
// FUNCTION: 00bb4cb1
int __stdcall Records_SubtractRounded(S* s, Rec* r, int n) {
    for (int i = 0; i < n; i++) {
        r[i].a -= (short)(int)(r[i].b / s->scale + g_half);
    }
    return 0;
}
