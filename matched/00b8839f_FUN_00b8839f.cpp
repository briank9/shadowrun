// STATUS: 68.8%: x87 Vec4 multiply; original loads a into ecx and out into eax (ours a in eax); register roles not fixed by param order or temps
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00b8839f
struct V4 { float x, y, z, w; };
void __stdcall Mul4(V4* o, const V4* a, const V4* b) {
    o->x = a->x * b->x;
    o->y = a->y * b->y;
    o->z = a->z * b->z;
    o->w = a->w * b->w;
}
