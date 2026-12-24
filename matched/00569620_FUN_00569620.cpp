// STATUS: MATCH
// DOES: [Math] Linear interpolation of two 2D vectors: a*(1-t) + b*t.
// FUNCTION: 00569620
// FLAGS: /O2 /Gy /EHsc /MD /arch:SSE2

struct Vec2 {
    float x, y;

    Vec2& lerp(const Vec2& a, const Vec2& b, float t);
};

Vec2& Vec2::lerp(const Vec2& a, const Vec2& b, float t)
{
    float inv = (float)(1.0 - (double)t);
    x = (float)((double)a.x * (double)inv + (double)b.x * (double)t);
    y = (float)((double)a.y * (double)inv + (double)b.y * (double)t);
    return *this;
}
