// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of a part of a voice: sets its vtable and clears its fields.
// NAME: Wwise::VoiceNode_ctor
struct Su { Su(); int x[5]; };
struct __declspec(novtable) B { virtual void v(); int a, b; B() : a(0), b(0) {} };
struct M { int c; Su s; M() : c(0) {} };
struct O : B { M m; int f24; int p[7]; int f44, f48; int q[10]; int f74; O(); virtual void v(); };
// FUNCTION: 009c7ba0
O::O() { f44 = 0; f48 = 0; f74 = 0; f24 = 0; }
