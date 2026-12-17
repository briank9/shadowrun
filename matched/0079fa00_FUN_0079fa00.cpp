// STATUS: MATCH (automatch: twin of 004025c0)
// FUNCTION: 0079fa00
struct Vec4 {
    float x, y, z, w;
    Vec4* FUN_0079fa00(const Vec4* s);
};
Vec4* Vec4::FUN_0079fa00(const Vec4* s) {
    x = s->x;
    y = s->y;
    z = s->z;
    w = s->w;
    return this;
}
