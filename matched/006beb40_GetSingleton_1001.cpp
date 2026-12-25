// STATUS: MATCH
// DOES: [Math] Returns a shared constant vector (1, 0, 0, 1), which is set up at the first call.
struct V { float x, y, z, w; V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
// FUNCTION: 006beb40
const V& Get() { static V v(1.0f,0.0f,0.0f,1.0f); return v; }
