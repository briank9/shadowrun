// STATUS: MATCH
struct V { float x, y, z; V(float a, float b, float c) : x(a), y(b), z(c) {} };
// FUNCTION: 007c08b0
const V& Get() { static V v(3.0f,2.0f,2.0f); return v; }
