// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Frees the working memory of the object, if there is any.
extern long g_poolId;
int __cdecl AkFree(long pool, void* p);
struct S {
    char pad[0x14];
    void* buf;
    void MemMgr_FreeBuffer();
};
// FUNCTION: 00992f40
void S::MemMgr_FreeBuffer() { if (buf) { AkFree(g_poolId, buf); buf = 0; } }
