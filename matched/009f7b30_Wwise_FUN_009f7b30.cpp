// STATUS: MATCH (gen_clusters: J27)
// FLAGS: /O1 /Gy
// DOES: [Audio] Creates an effect of the second reverb kind with memory from the given allocator, or returns null.
// NAME: Wwise::LiteReverb_Create_009f7b30
// Wwise factory `p = pool->Malloc(0x124); if (p) return new (p) D(); return 0;` (ctor out of line -> tail jmp).
struct IAlloc { virtual void* Malloc(unsigned n); };
inline void* operator new(unsigned, void* p) { return p; }
struct D9f7a10 { int pad[0x49]; D9f7a10(); };

// FUNCTION: 009f7b30
D9f7a10* Create_009f7b30(IAlloc* a)
{
    void* p = a->Malloc(0x124);
    if (p) return new (p) D9f7a10();
    return 0;
}
