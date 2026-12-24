// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Math] Copies two three-float vectors.
struct V3 { float x, y, z; V3 get() const { V3 r; r.x = x; r.y = y; r.z = z; return r; } void set(V3 v) { x = v.x; y = v.y; z = v.z; } };
struct V6 { V3 a, b; void Copy6(const V6* s); };
// FUNCTION: 004fe150
void V6::Copy6(const V6* s) { a.set(s->a.get()); b.set(s->b.get()); }
