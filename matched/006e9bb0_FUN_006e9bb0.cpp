// STATUS: MATCH
// DOES: [Core] Copies 12 bytes from the given record to the object, stores the given value at offset 0xc of the object and returns the object.
// FLAGS: /O2 /Gy /arch:SSE2
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; V4(const V3& v, float w_); };
// FUNCTION: 006e9bb0
V4::V4(const V3& v, float w_) { float a = v.x, b = v.y, c = v.z; x = a; y = b; z = c; w = w_; }
