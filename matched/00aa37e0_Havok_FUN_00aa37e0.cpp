// STATUS: MATCH
__declspec(dllimport) int __cdecl Imp_00aa37e0(int);
// FUNCTION: 00aa37e0
static __declspec(noinline) int F_00aa37e0(int a) { return Imp_00aa37e0(a); }
int Caller_00aa37e0(int x) { return F_00aa37e0(x); }
