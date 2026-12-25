// STATUS: MATCH (loads before stores via __restrict src)
// DOES: [Core] Copies 8 bytes from the given record to the object and returns the object.
// FUNCTION: 00402ab0
struct Vec2 {
    unsigned int x, y;
    Vec2* Copy(const Vec2* __restrict src);
};
Vec2* Vec2::Copy(const Vec2* __restrict src) {
    unsigned int a = src->x;
    unsigned int b = src->y;
    x = a; y = b;
    return this;
}
