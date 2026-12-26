// STATUS: MATCH
// DOES: [Memory] Gives the argument (16-bit value at +0x02 of the argument bytes) back to the Havok memory of the thread; used by hkSimpleContactConstraintData_dtor and 2 more functions.
// NAME: HkMem_Free_00adeb70
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_tls_index_595050;
struct PoolOwner {
    void FreeBlock(int p, unsigned short code_len, int code);
};
// FUNCTION: 00adeb70
void Tls_FreeLogEntry(int param_1)
{
    PoolOwner* o = (PoolOwner*)TlsGetValue(g_tls_index_595050);
    o->FreeBlock(param_1, *(unsigned short*)(param_1 + 2), 4);
}
