// STATUS: MATCH (gen_clusters: J27)
// FLAGS: /O1 /Gy
// DOES: [Audio] Creates a tone generator with memory from the given allocator, or returns null.
// NAME: Wwise::ToneGenerator_Create_00a0e920
// Wwise factory `p = pool->Malloc(0x150); if (p) return new (p) D(); return 0;` (ctor out of line -> tail jmp).
struct IAlloc { virtual void* Malloc(unsigned n); };
inline void* operator new(unsigned, void* p) { return p; }
struct Da0e810 { int pad[0x54]; Da0e810(); };

// FUNCTION: 00a0e920
Da0e810* Create_00a0e920(IAlloc* a)
{
    void* p = a->Malloc(0x150);
    if (p) return new (p) Da0e810();
    return 0;
}
