// STATUS: MATCH (unlisted_2899: arg in eax; static callee + same-file caller gives the register convention)
// DOES: [Physics] Calls the system or library function _time64 with the value in eax and returns the result of _time64.
// NAME: Havok_w__time64_00c213a0
__declspec(dllimport) int __cdecl Havok_Import_00c213a0(int);
// FUNCTION: 00c213a0
static int __declspec(noinline) Havok_FUN_00c213a0(int x) {
    return Havok_Import_00c213a0(x);
}
int Use_Havok_FUN_00c213a0(int a) { return Havok_FUN_00c213a0(a); }
