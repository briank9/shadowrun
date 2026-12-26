// STATUS: MATCH (automatch: twin of 00bd9280)
// DOES: [UI] Copies 8 bytes from the argument to +0x00 and returns the object.
// NAME: Xui_Obj_Init_00b8218d
struct Vec2 {
    unsigned int x, y;
    Vec2* FUN_00b8218d(const Vec2* src);
};
// FUNCTION: 00b8218d
Vec2* Vec2::FUN_00b8218d(const Vec2* src) {
    x = src->x;
    y = src->y;
    return this;
}
