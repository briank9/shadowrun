// STATUS: MATCH (automatch: twin of 00595050)
// DOES: [Physics] Gives an object back to the memory of the physics engine that belongs to the present thread.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_tls_index_595050;
struct PoolOwner {
    void FreeBlock(int p, unsigned short code_len, int code);
};
// FUNCTION: 00618080
void FUN_00618080(int param_1)
{
    PoolOwner* o = (PoolOwner*)TlsGetValue(g_tls_index_595050);
    o->FreeBlock(param_1, *(unsigned short*)(param_1 + 4), 0x25);
}
