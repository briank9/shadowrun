// FUNCTION: 0x00b3df40
// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT
// DOES: [Math] Works out four dot products at once.
// NAME: hkVector4_dot4Several_00b3df40

struct Vec4 {
    float x, y, z, w;
};

static __forceinline float dot4(const Vec4* a, const Vec4* b) {
    return a->x * b->x + a->y * b->y + a->z * b->z + a->w * b->w;
}

extern "C" void __cdecl Havok_FUN_00b3df40(
    const Vec4* a0, const Vec4* b0,
    const Vec4* a1, const Vec4* b1,
    const Vec4* a2, const Vec4* b2,
    const Vec4* a3, const Vec4* b3,
    Vec4* out)
{
    out->x = dot4(a0, b0);
    out->y = dot4(a1, b1);
    out->z = dot4(a2, b2);
    out->w = dot4(a3, b3);
}
