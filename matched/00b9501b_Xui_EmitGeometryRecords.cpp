// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Writes the size and the points of a figure as big-endian numbers for a menu file.
// NAME: XuiFigurePoints_Write
struct Bounds { float w, h; };
struct Xui {
    void Xui_GetCachedBounds(Bounds* out);   // 0x00b92308
};
struct Elem { float v[6]; int extra; };
struct Geometry {
    Elem* data;
    int count;
    int pad_8;
    Xui* xui;
};
void __stdcall Stream_WriteFloatBigEndian(int stream, float v);   // 0x00b9fb79
void __stdcall Stream_WriteDwordBigEndian(int stream, int v);     // 0x00b9fb5c

// FUNCTION: 00b9501b
int __stdcall Xui_EmitGeometryRecords(Geometry* g, int stream, int unused)
{
    Bounds b;
    g->xui->Xui_GetCachedBounds(&b);
    Stream_WriteFloatBigEndian(stream, b.w);
    Stream_WriteFloatBigEndian(stream, b.h);
    Stream_WriteDwordBigEndian(stream, g->count);
    for (int i = 0; i < g->count; i++) {
        Elem* e = &g->data[i];
        Stream_WriteFloatBigEndian(stream, e->v[0]);
        Stream_WriteFloatBigEndian(stream, e->v[1]);
        Stream_WriteFloatBigEndian(stream, e->v[2]);
        Stream_WriteFloatBigEndian(stream, e->v[3]);
        Stream_WriteFloatBigEndian(stream, e->v[4]);
        Stream_WriteFloatBigEndian(stream, e->v[5]);
    }
    return 0;
}
