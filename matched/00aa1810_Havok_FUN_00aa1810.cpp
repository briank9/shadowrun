// STATUS: MATCH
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
