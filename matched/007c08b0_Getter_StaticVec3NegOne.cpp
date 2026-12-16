// STATUS: MATCH
struct V { float x, y, z; V(float a, float b, float c) : x(a), y(b), z(c) {} };
// FUNCTION: 007c08b0
const V& Get() { static V v(-1.0f,-0.0f,-0.0f); return v; }
