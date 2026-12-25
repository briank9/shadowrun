// STATUS: MATCH
// DOES: [Math] Returns the constant vector that points straight down.
struct V { float x, y, z; V(float a, float b, float c) : x(a), y(b), z(c) {} };
// FUNCTION: 007278e0
const V& Get() { static V v(-0.0f,-1.0f,-0.0f); return v; }
