// STATUS: MATCH
// FUNCTION: 00b861f6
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
