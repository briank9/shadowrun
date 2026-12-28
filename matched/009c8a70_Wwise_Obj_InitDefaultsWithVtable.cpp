// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of a voice: sets its vtables and clears its fields.
// NAME: Wwise::Voice_ctor
struct Su { Su(); int x[5]; };
struct __declspec(novtable) B { virtual void v(); int a, b; B() : a(0), b(0) {} };
struct M { int c; Su s; M() : c(0) {} };
struct Q : B { M m; int f24; int p[7]; int f44, f48; int q[10]; int f74; Q() { f44 = 0; f48 = 0; f74 = 0; f24 = 0; } virtual void v(); };
struct O { virtual void w(); int p[4]; Q q; O(); };
// FUNCTION: 009c8a70
O::O() {}
