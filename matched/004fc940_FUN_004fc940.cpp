// STATUS: MATCH (automatch: twin of 004025c0)
// DOES: [Shared] Copies 16 bytes from the given record to the object and returns the object.
// FUNCTION: 004fc940
struct Vec4 {
    float x, y, z, w;
    Vec4* FUN_004fc940(const Vec4* s);
};
Vec4* Vec4::FUN_004fc940(const Vec4* s) {
    x = s->x;
    y = s->y;
    z = s->z;
    w = s->w;
    return this;
}
