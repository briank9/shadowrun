// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Adds two vectors.
// NAME: hkGeomHull_AddVectors_00b2a8b0
// FUNCTION: 00b2a8b0 ?Op@@YAXUP@@PBMPAM@Z
struct P { const float* p; };
static __declspec(noinline) void Op(P a, const float* b, float* o) { o[0] = a.p[0] + b[0]; o[1] = a.p[1] + b[1]; o[2] = a.p[2] + b[2]; o[3] = a.p[3] + b[3]; }
void Use(float* o, const float* x, const float* y) { P q = {x}; Op(q, y, o); P r = {y}; Op(r, x, o + 4); }
