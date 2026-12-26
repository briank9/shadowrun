// STATUS: MATCH
// DOES: [Physics] Calls Pool_AllocTaggedBlock (00a49ed0) with the argument and 26 and returns its result.
// NAME: Havok_Call_Pool_AllocTaggedBlock_00a4d5f0
// Havok: pool = TlsGetValue(g_tls); pool->Pool_Release(a, 0x1a) (callee pops its own args).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIndex_4d5f0;
struct Pool_4d5f0 {
  void Pool_Release(int a, int b);
};

// FUNCTION: 00a4d5f0
void Havok_FUN_00a4d5f0(int a) {
  Pool_4d5f0* pool = (Pool_4d5f0*)TlsGetValue(g_tlsIndex_4d5f0);
  pool->Pool_Release(a, 0x1a);
}
