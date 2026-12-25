// STATUS: MATCH
// DOES: [Shared] Copies 16 bytes from the given record to the object and returns the object.
// FUNCTION: 004025c0
struct Vec4 {
    float x, y, z, w;
    Vec4* Vec4_CopyFrom(const Vec4* s);
};
Vec4* Vec4::Vec4_CopyFrom(const Vec4* s) {
    x = s->x;
    y = s->y;
    z = s->z;
    w = s->w;
    return this;
}
