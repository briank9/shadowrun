// STATUS: 14.6% SSE/double promotion diff
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Vec2 {
    float x, y;
    void __thiscall lerp(const Vec2* a, const Vec2* b, float t);
};
// FUNCTION: 00569620
void __thiscall Vec2::lerp(const Vec2* a, const Vec2* b, float t) {
    float inv = (float)(1.0 - t);
    x = (float)(a->x * inv + b->x * t);
    y = (float)(a->y * inv + b->y * t);
}
