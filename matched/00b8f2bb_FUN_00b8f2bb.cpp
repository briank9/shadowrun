// STATUS: MATCH (automatch: twin of 00bd9280)
struct Vec2 {
    unsigned int x, y;
    Vec2* FUN_00b8f2bb(const Vec2* src);
};
// FUNCTION: 00b8f2bb
Vec2* Vec2::FUN_00b8f2bb(const Vec2* src) {
    x = src->x;
    y = src->y;
    return this;
}
