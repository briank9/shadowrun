// FLAGS: /O2 /Gy
struct G { virtual void a(); virtual void b(); virtual void c(); virtual void d(); virtual void e(); virtual float f(int, int, int, float, float); };
extern G* g_g;
struct O { int p[2]; int a, b; float c, d, s; int e; float F(); };
// FUNCTION: 00bceed0
float O::F() { return g_g->f(a, b, e, c, d) * s; }
