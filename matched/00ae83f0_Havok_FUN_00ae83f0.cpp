// STATUS: MATCH
// DOES: [Physics] Calls Pool_AllocTaggedBlock (00a49ed0) with the argument and 9 and returns its result.
// NAME: Havok_Call_Pool_AllocTaggedBlock_00ae83f0
// Havok: pool = TlsGetValue(g_tls); pool->Pool_Release(a, 9) (same shape as 00a4d5f0).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIndex_e83f0;
struct Pool_e83f0 { void Pool_Release(int a, int b); };
// FUNCTION: 00ae83f0
void Havok_FUN_00ae83f0(int a) {
  Pool_e83f0* pool = (Pool_e83f0*)TlsGetValue(g_tlsIndex_e83f0);
  pool->Pool_Release(a, 9);
}
