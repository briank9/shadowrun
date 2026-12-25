// STATUS: MATCH
// DOES: [Tech] Returns a static record and fills its 3 floats with a constant the first time it is called; used by sr::Smartlink::LateUpdate.
struct V { float x, y, z; V(float a, float b, float c) : x(a), y(b), z(c) {} };
// FUNCTION: 007f6010
const V& Get() { static V v(1.0f,0.0f,0.0f); return v; }
