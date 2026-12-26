// STATUS: MATCH
// DOES: [Memory] Gets the first argument times 16 bytes from the Havok memory of the thread and returns the new memory.
// NAME: Havok_Mem_Get_00a430e0
// FUNCTION: 00a430e0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tls_195b754;
struct MemMgr { void DestroyPool(int a, int b); };
void FUN_00a430e0(int a, int b) {
    MemMgr* m = (MemMgr*)TlsGetValue(g_tls_195b754);
    m->DestroyPool(a << 4, b);
}
