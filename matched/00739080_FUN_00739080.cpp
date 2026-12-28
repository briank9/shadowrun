// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Creates an empty record with a user identifier, further unset values and the number 4.
// NAME: PlayerSlotRecord_Construct_00739080
struct Ms { unsigned m; Ms() : m(0x80000000) {} };
struct Value { int v; Ms m; Value() : v(0) {} };
struct CB { bool ch; char pad[0x43]; Value v; CB() { ch = false; } };
struct Cell : CB { Cell() {} virtual void v0(); };
struct Ic { int v; Ic(int x) : v(x) {} };
struct O { bool b; int p[2]; Ic c; Cell e; int q[2]; Value a, d; int r; int f; Value g; O(); };
// FUNCTION: 00739080
O::O() : b(false), c(4), f(0) {}
