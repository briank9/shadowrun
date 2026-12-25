// STATUS: MATCH
// DOES: [Math] Returns a shared constant vector (0, 0, 1, 1), which is set up at the first call.
struct V4s { float x, y, z, w; V4s(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
// FUNCTION: 008fd460
const V4s& Get() { static V4s v(0.0f,0.0f,1.0f,1.0f); return v; }
