// STATUS: MATCH
struct V4s { float x, y, z, w; V4s(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
// FUNCTION: 0090c150
const V4s& Get() { static V4s v(0.0f,0.0f,1.0f,1.0f); return v; }
