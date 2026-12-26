// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Computes a point of an ease curve between two keys.
// NAME: XuiBezier_Evaluate
struct Point {
    float x, y;
};

// FUNCTION: 00b7dd3a
static __declspec(noinline) float __stdcall Bezier_EvalCubic(const Point* a, const Point* b, float t) {
    float u = 1.0f - t;
    return 3.0 * t * u * u * a->y + 3.0 * t * t * u * b->y + (float)(t * t * t);
}

float Evaluate(const Point& a, const Point& b, float t) {
    return Bezier_EvalCubic(&a, &b, t);
}
