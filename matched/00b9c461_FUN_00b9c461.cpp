// STATUS: MATCH (automatch: twin of 00bd9280)
// DOES: [UI] Copies 8 bytes from the argument to +0x00 and returns the object.
// NAME: Xui_Obj_Init_00b9c461
struct Vec2 {
    unsigned int x, y;
    Vec2* FUN_00b9c461(const Vec2* src);
};
// FUNCTION: 00b9c461
Vec2* Vec2::FUN_00b9c461(const Vec2* src) {
    x = src->x;
    y = src->y;
    return this;
}
