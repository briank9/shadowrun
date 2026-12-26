// STATUS: MATCH (gen_clusters: J27)
// FLAGS: /O1 /Gy
// DOES: [Audio] Creates a reverb effect with memory from the given allocator, or returns null.
// NAME: Wwise::Reverb_Create_009e2490
// Wwise factory `p = pool->Malloc(0xf4); if (p) return new (p) D(); return 0;` (ctor out of line -> tail jmp).
struct IAlloc { virtual void* Malloc(unsigned n); };
inline void* operator new(unsigned, void* p) { return p; }
struct D9e23b0 { int pad[0x3d]; D9e23b0(); };

// FUNCTION: 009e2490
D9e23b0* Create_009e2490(IAlloc* a)
{
    void* p = a->Malloc(0xf4);
    if (p) return new (p) D9e23b0();
    return 0;
}
