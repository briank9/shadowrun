// STATUS: MATCH
// DOES: [Math] Returns the constant color yellow.
struct V { float x, y, z, w; V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
// FUNCTION: 007c3a50
const V& Get() { static V v(1.0f,1.0f,0.0f,1.0f); return v; }
