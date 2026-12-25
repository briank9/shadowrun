// STATUS: MATCH
// DOES: [Physics] Deletes a Havok object: gives its memory back to the memory object of the thread (size at offset 4, class 0x25).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_tls_index_595050;
struct PoolOwner {
    void FreeBlock(int p, unsigned short code_len, int code);
};
// FUNCTION: 00595050
void Tls_FreeLogEntry(int param_1)
{
    PoolOwner* o = (PoolOwner*)TlsGetValue(g_tls_index_595050);
    o->FreeBlock(param_1, *(unsigned short*)(param_1 + 4), 0x25);
}
