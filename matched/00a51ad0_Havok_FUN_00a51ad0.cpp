// STATUS: MATCH (automatch: twin of 00617b40)
// DOES: [Memory] Gives the memory of the argument back to the Havok memory of the thread.
// NAME: HkMem_Free_00a51ad0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_tls_index_595050;
struct PoolOwner {
    void FreeBlock(int p, unsigned short code_len, int code);
};
// FUNCTION: 00a51ad0
void Havok_FUN_00a51ad0(int param_1)
{
    PoolOwner* o = (PoolOwner*)TlsGetValue(g_tls_index_595050);
    o->FreeBlock(param_1, *(unsigned short*)(param_1 + 4), 0x13);
}
