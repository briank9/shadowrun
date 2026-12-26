// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Hands out the edges of a character; works out the scale of the font first when needed.
// NAME: FontSurface_GetGlyphBox
struct Obj {
    char pad_0[0x1c];
    int ready;
};
int __stdcall Layout_ComputeScreenRect(Obj* o, int h);
int __stdcall Layout_ComputeGridBounds(Obj* o, int idx, int* a, int* b, int* c, int* d);

// FUNCTION: 00bb30ff
int __stdcall Obj_QueryAndStoreResults(int h, unsigned short idx, Obj* o, int* pa, int* pb, int* pc, int* pd)
{
    int a;
    int b;
    int c;
    int d;
    int r;

    if (o == 0 || h == 0)
        return 0x80000006;
    if (o->ready == 0) {
        r = Layout_ComputeScreenRect(o, h);
        if (r < 0)
            return r;
    }
    r = Layout_ComputeGridBounds(o, idx, &a, &b, &c, &d);
    if (r != 0)
        return r;
    if (pa) *pa = a;
    if (pb) *pb = b;
    if (pc) *pc = c;
    if (pd) *pd = d;
    return 0;
}
