// STATUS: MATCH (automatch: twin of 004025c0)
// FUNCTION: 00517fc0
struct Vec4 {
    float x, y, z, w;
    Vec4* FUN_00517fc0(const Vec4* s);
};
Vec4* Vec4::FUN_00517fc0(const Vec4* s) {
    x = s->x;
    y = s->y;
    z = s->z;
    w = s->w;
    return this;
}
