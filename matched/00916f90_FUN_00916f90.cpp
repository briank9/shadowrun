// STATUS: MATCH
// DOES: [Core] Returns a static record and fills its 4 floats with a constant the first time it is called.
struct V { float x, y, z, w; V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
// FUNCTION: 00916f90
const V& Get() { static V v(0.5f,0.5f,0.5f,1.0f); return v; }
