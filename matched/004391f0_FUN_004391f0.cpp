// STATUS: MATCH (automatch: twin of 00bd9280)
// DOES: [Shared] Copies 8 bytes from the given record to the object and returns the object.
struct Vec2 {
    unsigned int x, y;
    Vec2* FUN_004391f0(const Vec2* src);
};
// FUNCTION: 004391f0
Vec2* Vec2::FUN_004391f0(const Vec2* src) {
    x = src->x;
    y = src->y;
    return this;
}
