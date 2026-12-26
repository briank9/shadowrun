// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Takes one vector away from another.
// NAME: hkGeomHull_SubVectors_00b2a8e0
// FUNCTION: 00b2a8e0 ?Op@@YAXPBMPAMUP@@@Z
struct P { const float* p; };
static __declspec(noinline) void Op(const float* b, float* o, P a) { o[0] = a.p[0] - b[0]; o[1] = a.p[1] - b[1]; o[2] = a.p[2] - b[2]; o[3] = a.p[3] - b[3]; }
void Use(float* o, const float* x, const float* y) { P q = {x}; Op(y, o, q); P r = {y}; Op(x, o + 4, r); }
