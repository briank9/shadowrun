// FUNCTION: 0x007891a0
// NAME: FUN_007891a0
// STATUS: MATCH
// DOES: [Math] Multiplies two vectors of two values, value by value.
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec2 { float x, y; };
struct Holder {
    Vec2 v;
    Vec2* mul(const Vec2* a, const Vec2* b);
};
Vec2* Holder::mul(const Vec2* a, const Vec2* b) {
    v.x = (float)((double)a->x * (double)b->x);
    v.y = (float)((double)a->y * (double)b->y);
    return &v;
}
