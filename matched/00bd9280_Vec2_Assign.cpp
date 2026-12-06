// STATUS: MATCH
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
