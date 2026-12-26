// STATUS: MATCH
// DOES: [Physics] Calls Pool_AllocTaggedBlock (00a49ed0) with the first argument times 64 and the second argument and returns its result.
// NAME: Havok_Call_Pool_AllocTaggedBlock_00b48e40
// FUNCTION: 00b48e40
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tls_195b754;
struct MemMgr { void DestroyPool(int a, int b); };
void FUN_00b48e40(int a, int b) {
    MemMgr* m = (MemMgr*)TlsGetValue(g_tls_195b754);
    m->DestroyPool(a << 6, b);
}
