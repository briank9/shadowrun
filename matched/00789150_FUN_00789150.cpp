// FUNCTION: 0x00789150
// NAME: FUN_00789150
// STATUS: MATCH
// DOES: [Math] Adds two vectors of two values.
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec2 { float x, y; };
struct Holder {
    Vec2 v;
    Vec2* add(const Vec2* a, const Vec2* b);
};
Vec2* Holder::add(const Vec2* a, const Vec2* b) {
    v.x = (float)((double)a->x + (double)b->x);
    v.y = (float)((double)a->y + (double)b->y);
    return &v;
}
