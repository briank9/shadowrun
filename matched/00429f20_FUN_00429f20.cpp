// STATUS: MATCH
// FUNCTION: 00429f20
struct S00429f20 { int f0; int FUN_00429f20(); };
int __cdecl Callee00429f20(int v);
int S00429f20::FUN_00429f20() { return Callee00429f20(f0); }
