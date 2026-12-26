// STATUS: MATCH (automatch: twin of 004025c0)
// DOES: [Reflection] Copies 16 bytes from the argument to +0x00 and returns the object.
// NAME: Havok_Obj_Init_00a9fd70
// FUNCTION: 00a9fd70
struct Vec4 {
    float x, y, z, w;
    Vec4* Havok_FUN_00a9fd70(const Vec4* s);
};
Vec4* Vec4::Havok_FUN_00a9fd70(const Vec4* s) {
    x = s->x;
    y = s->y;
    z = s->z;
    w = s->w;
    return this;
}
