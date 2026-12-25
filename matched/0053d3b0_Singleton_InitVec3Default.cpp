// STATUS: MATCH
// DOES: [Core] Returns a static record and fills its 3 floats with a constant the first time it is called.
struct V { float x, y, z; V(float a, float b, float c) : x(a), y(b), z(c) {} };
// FUNCTION: 0053d3b0
const V& Get() { static V v(0.0f,0.0f,1.0f); return v; }
