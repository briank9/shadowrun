// STATUS: 46.9% eax/ecx/edx register assignment in x87 lerp4
// FLAGS: /O2 /Gy /EHsc /fp:precise
struct Vec4 {
    float x, y, z, w;
};
// FUNCTION: 00b7e044
Vec4* __stdcall lerp4(Vec4* out, const Vec4* a, const Vec4* b, float t) {
    out->x = a->x + (b->x - a->x) * t;
    out->y = a->y + (b->y - a->y) * t;
    out->z = a->z + (b->z - a->z) * t;
    out->w = a->w + (b->w - a->w) * t;
    return out;
}
