// STATUS: MATCH
struct V { float x, y, z; V(float a, float b, float c) : x(a), y(b), z(c) {} };
// FUNCTION: 007f6010
const V& Get() { static V v(2.0f,0.0f,0.0f); return v; }
