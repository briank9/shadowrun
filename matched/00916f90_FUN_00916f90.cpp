// STATUS: MATCH
struct V { float x, y, z, w; V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
// FUNCTION: 00916f90
const V& Get() { static V v(2.0f,2.0f,2.0f,3.0f); return v; }
