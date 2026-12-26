// STATUS: MATCH
// DOES: [Core] Calls the system or library function strtoul with the argument, 0 and 0; used by hkClassMember_ParseSubTypeOrCount.
// NAME: Havok_w_strtoul
// FUNCTION: 00a4e020
__declspec(dllimport) void __cdecl Imp_unlisted_4436(void* p, int a, int b);
void Fwd_unlisted_4436(void* p) {
    Imp_unlisted_4436(p, 0, 0);
}
