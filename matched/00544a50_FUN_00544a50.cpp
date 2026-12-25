// STATUS: MATCH (automatch: twin of 00576580)
// DOES: [Core] Returns a static record and fills its 4 floats with a constant the first time it is called.
struct V { float x, y, z, w; V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
// FUNCTION: 00544a50
const V& Get() { static V v(0.0f,0.0f,0.0f,0.0f); return v; }
