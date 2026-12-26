// STATUS: MATCH
// DOES: [Core] Calls virtual function 01 of the Havok memory of the thread with the argument.
// NAME: Havok_CallVirtual_01_00a4f460
// Havok: pool = TlsGetValue(g_tls); pool->Fn(a) virtual slot 1 (vcall through edx).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIndex_4f460;
struct Pool_4f460 { virtual void s0(); virtual void Fn(int a); };
// FUNCTION: 00a4f460
void Havok_FUN_00a4f460(int a) {
  Pool_4f460* pool = (Pool_4f460*)TlsGetValue(g_tlsIndex_4f460);
  pool->Fn(a);
}
