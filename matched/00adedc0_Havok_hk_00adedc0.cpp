// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Replaces the block of a contact by one of half the size when it is at most half full.
// NAME: hkContactAtom_OptimizeCapacity
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long g_tlsIdx;
struct Block {
    unsigned short m_0;
    unsigned short m_2;
    unsigned short m_4;
    unsigned short m_6;
};
struct Pool {
    void __thiscall freeBlock(void* p, int sz, int align);
};
extern "C" Block* __cdecl alloc_half(int sz);
extern "C" void __cdecl copy_block(Block* dst, Block* src);
// FUNCTION: 00adedc0
Block* __cdecl shrink_block(Block* b, int extra) {
    if ((int)((b->m_4 + extra) * 2) <= (int)b->m_6) {
        Block* nb = alloc_half(b->m_6 >> 1);
        copy_block(nb, b);
        Pool* pool = (Pool*)TlsGetValue(g_tlsIdx);
        pool->freeBlock(b, b->m_2, 4);
        return nb;
    }
    return b;
}
