// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Multiplies two vectors with four parts part by part; also used for colours.
// NAME: XuiVec4_Multiply
struct V4 { float x, y, z, w; };
// FUNCTION: 00b8839f
V4* __stdcall Mul4(V4* o, const V4* a, const V4* b) {
    o->x = a->x * b->x;
    o->y = a->y * b->y;
    o->z = a->z * b->z;
    o->w = a->w * b->w;
    return o;
}
