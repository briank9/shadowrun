// STATUS: MATCH
// DOES: [Reflection] Calls Pool_AllocTaggedBlock (00a49ed0) with the first argument times 8 and the second argument and returns its result.
// NAME: Havok_Call_Pool_AllocTaggedBlock_00aa1810
// FUNCTION: 00aa1810
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_tls_index_aa1810;
struct PoolOwner_aa1810 {
    void FreeBlock(int size, int p);
};
void Tls_Free_aa1810(int count, int p) {
    PoolOwner_aa1810* o = (PoolOwner_aa1810*)TlsGetValue(g_tls_index_aa1810);
    o->FreeBlock(count * 8, p);
}
