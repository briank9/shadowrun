// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an action that plays a sound and enters it into the table of actions.
// NAME: Wwise::ActionPlay_Create
inline void* operator new(unsigned, void* p) throw() { return p; }
void* Am(unsigned, int);
extern int g_p;
struct B { B(int, int) throw(); virtual void v(); int q[8]; void In(); };
struct I { int v; I() : v(0) {} };
struct A3 { int a, b, c; A3() : a(0), b(0), c(0) {} };
struct O : B { A3 a; unsigned f0 : 2, f2 : 1, f3 : 2, r : 27; O(int a, int b) : B(a, b) { f0 = 0; f2 = 1; f3 = 0; } virtual void v(); };
// FUNCTION: 009c1e90
O* F(int a, int b) { O* p = (O*)Am(0x34, g_p); if (p) { new(p) O(a, b); p->In(); return p; } return 0; }
