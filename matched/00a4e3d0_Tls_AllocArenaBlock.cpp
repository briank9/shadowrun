// STATUS: MATCH
// DOES: [Memory] Gives the object (value at +0x04 plus 13 bytes) back to the Havok memory of the thread; used by Type_AssignName and 8 more functions.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_tlsIndex_195b754;
struct PoolMgr {
    void Pool_FreeBlock(void* blk, unsigned int size, unsigned int tag);
};
struct ArenaOwner {
    char pad_0[4];
    unsigned int f4;
    void Tls_AllocArenaBlock();
};
// FUNCTION: 00a4e3d0
void ArenaOwner::Tls_AllocArenaBlock() {
    unsigned int sz = f4 + 0xd;
    PoolMgr* pool = (PoolMgr*)TlsGetValue(g_tlsIndex_195b754);
    pool->Pool_FreeBlock(this, sz, 0x14);
}
