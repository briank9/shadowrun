// STATUS: MATCH
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct V { float x, y, z, w; V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
// FUNCTION: 00471310
const V& Get() { static V v(g_float_00f1b18c,g_float_00f1b18c,g_float_00f1b18c,1.0f); return v; }
