// STATUS: MATCH
struct V { float x, y, z; V(float a, float b, float c) : x(a), y(b), z(c) {} };
// FUNCTION: 0053d3f0
const V& Get() { static V v(2.0f,2.0f,3.0f); return v; }
