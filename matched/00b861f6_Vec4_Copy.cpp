// STATUS: MATCH
// DOES: [UI] Copies 16 bytes from the argument to +0x00 and returns the object; used by Variant_SetTypeEightVec4 and 1 more function.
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
