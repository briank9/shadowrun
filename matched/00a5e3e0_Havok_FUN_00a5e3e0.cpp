// STATUS: MATCH (automatch: twin of 004025c0)
// FUNCTION: 00a5e3e0
struct Vec4 {
    float x, y, z, w;
    Vec4* Havok_FUN_00a5e3e0(const Vec4* s);
};
Vec4* Vec4::Havok_FUN_00a5e3e0(const Vec4* s) {
    x = s->x;
    y = s->y;
    z = s->z;
    w = s->w;
    return this;
}
