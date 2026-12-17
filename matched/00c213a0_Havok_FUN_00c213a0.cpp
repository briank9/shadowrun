// STATUS: MATCH (unlisted_2899: arg in eax; static callee + same-file caller gives the register convention)
__declspec(dllimport) int __cdecl Havok_Import_00c213a0(int);
// FUNCTION: 00c213a0
static int __declspec(noinline) Havok_FUN_00c213a0(int x) {
    return Havok_Import_00c213a0(x);
}
int Use_Havok_FUN_00c213a0(int a) { return Havok_FUN_00c213a0(a); }
