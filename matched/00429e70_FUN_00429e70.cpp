// STATUS: MATCH
// FUNCTION: 00429e70
struct S00429e70 { int f0; int FUN_00429e70(); };
int __cdecl Callee00429e70(int v);
int S00429e70::FUN_00429e70() { return Callee00429e70(f0); }
