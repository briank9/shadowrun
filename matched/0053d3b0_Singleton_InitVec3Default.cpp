// STATUS: MATCH
struct V { float x, y, z; V(float a, float b, float c) : x(a), y(b), z(c) {} };
// FUNCTION: 0053d3b0
const V& Get() { static V v(0.0f,0.0f,2.0f); return v; }
