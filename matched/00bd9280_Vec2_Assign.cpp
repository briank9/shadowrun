// STATUS: MATCH
// DOES: [Animation] Copies 8 bytes from the argument to +0x00 and returns the object; used by hkVersion_SetAnimationTypeUnknown and 24 more functions.
struct Vec2 {
    unsigned int x, y;
    Vec2* Vec2_Assign(const Vec2* src);
};
// FUNCTION: 00bd9280
Vec2* Vec2::Vec2_Assign(const Vec2* src) {
    x = src->x;
    y = src->y;
    return this;
}
