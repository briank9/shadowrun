// STATUS: MATCH
// DOES: [Physics] Calls the system or library function _time64 with the value in eax and returns the result of _time64.
// NAME: Havok_w__time64_00aa37e0
__declspec(dllimport) int __cdecl Imp_00aa37e0(int);
// FUNCTION: 00aa37e0
static __declspec(noinline) int F_00aa37e0(int a) { return Imp_00aa37e0(a); }
int Caller_00aa37e0(int x) { return F_00aa37e0(x); }
