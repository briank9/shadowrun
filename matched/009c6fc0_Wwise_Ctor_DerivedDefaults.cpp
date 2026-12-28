// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of an action that changes a value: base part and the standard curve (4).
// NAME: Wwise::ActionSetValue_BaseCtor
struct B { B(int a, int b); virtual void v(); char p[0x2c]; };
struct Z3 { int a, b, c; Z3() : a(0), b(0), c(0) {} };
struct O : B { Z3 z; int d; O(int x, int y); virtual void v(); };
// FUNCTION: 009c6fc0
O::O(int x, int y) : B(x, y), d(4) {}
