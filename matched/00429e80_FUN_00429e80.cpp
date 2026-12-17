// STATUS: MATCH
// FUNCTION: 00429e80
struct S00429e80 { int f0; int FUN_00429e80(); };
int __cdecl Callee00429e80(int v);
int S00429e80::FUN_00429e80() { return Callee00429e80(f0); }
