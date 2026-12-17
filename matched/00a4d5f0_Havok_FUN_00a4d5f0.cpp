// STATUS: MATCH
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
