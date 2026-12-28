// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Adds a pair of vectors to another pair.
// NAME: hkVector8_Add
struct V4 { float x, y, z, w; void Add(const V4& o) { x += o.x; y += o.y; z += o.z; w += o.w; } };
struct O { V4 a, b; void F(const O& o); };
// FUNCTION: 00beac90
void O::F(const O& o) { a.Add(o.a); b.Add(o.b); }
