// STATUS: MATCH
// DOES: [Weapons] Returns a static record and fills its 4 floats with a constant the first time it is called.
struct V { float x, y, z, w; V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
extern const float g_float_00f1b18c;   // 0.0f (00000000)
// FUNCTION: 0093f2d0
const V& Get() { static V v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }
