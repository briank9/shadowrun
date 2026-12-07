// STATUS: MATCH
struct V { float x, y, z, w; V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
// FUNCTION: 006ebae0
const V& Get() { static V v(0.0f,0.0f,0.0f,0.0f); return v; }
