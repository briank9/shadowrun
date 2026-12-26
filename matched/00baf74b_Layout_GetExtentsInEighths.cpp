// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Hands out the edges of a character in pixels (from eighths), from the main typeface or the substitute.
// NAME: XuiBuiltinFont_GetGlyphBox
struct Holder {
    int value;
    int field;
    int CreateAndStore(int p1, int* p2, int* p3);
    int QueryAndStore(int p1, int* p2, int* a, int* b, int* c, int* d);
};

struct LayoutObj {
    char pad_0[0x2c];
    int* a;     // +0x2c
    int* b;     // +0x30
    int GetExtentsInEighths(int ctx, Holder* h, float* x, float* y, float* w, float* hgt);
};

// FUNCTION: 00baf74b
int LayoutObj::GetExtentsInEighths(int ctx, Holder* h, float* x, float* y, float* w, float* hgt)
{
    int v0 = 0;
    int v1 = 0;
    int v2 = 0;
    int v3 = 0;
    int ra = 0;
    int rb = 0;
    h->CreateAndStore(ctx, a, &ra);
    if (b)
        h->CreateAndStore(ctx, b, &rb);
    if (rb) h->QueryAndStore(ctx, b, &v0, &v1, &v2, &v3);
    else h->QueryAndStore(ctx, a, &v0, &v1, &v2, &v3);
    int err = h->value;
    h->value = 0;
    if (err)
        return 0x80004005;
    if (x) *x = v0 * 0.125;
    if (y) *y = v1 * 0.125;
    if (w) *w = v2 * 0.125;
    if (hgt) *hgt = v3 * 0.125;
    if (ra == 0 && rb == 0)
        return 1;
    return 0;
}
