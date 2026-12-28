// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Creates an empty record with two player identifiers.
// NAME: PlayerSlotRecord_Construct_00415380
struct Ms { unsigned m; Ms() : m(0x80000000) {} };
struct Value { int v; Ms m; Value() : v(0) {} };
struct CB { bool ch; char pad[0x43]; Value v; CB() { ch = false; } };
struct Cell : CB { Cell() {} virtual void v0(); };
extern int g_next;
struct Cell2 : CB { Cell2() {} virtual void v1(); };
struct H { Cell2 e; int a0, a4; H() : a4(0) {} };
struct O { virtual void v(); bool ch; char pad[0x43]; Value v48; H h; O(); };
// FUNCTION: 00415380
O::O() { v48.v = 0; v48.m.m = 0x80000000; ch = false; }
