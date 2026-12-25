// STATUS: MATCH
// DOES: [Core] Creates a record of a number, a vector, a second number, a value and a yes/no value.
// FLAGS: /O2 /Gy /arch:SSE2
struct V3 { float x, y, z; __forceinline V3(const V3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Rec { float f0; V3 v; float f10; int f14; unsigned char f18; Rec(float a, const V3& s, float w, int c, unsigned char d); };
// FUNCTION: 005f6390
Rec::Rec(float a, const V3& s, float w, int c, unsigned char d) : f0(a), v(s), f10(w), f14(c), f18(d) {}
