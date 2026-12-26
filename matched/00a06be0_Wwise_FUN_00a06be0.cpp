// STATUS: MATCH (gen_clusters: J27)
// FLAGS: /O1 /Gy
// DOES: [Audio] Creates a room reverb effect with memory from the given allocator, or returns null.
// NAME: Wwise::RoomReverb_Create_00a06be0
// Wwise factory `p = pool->Malloc(0x1ac); if (p) return new (p) D(); return 0;` (ctor out of line -> tail jmp).
struct IAlloc { virtual void* Malloc(unsigned n); };
inline void* operator new(unsigned, void* p) { return p; }
struct Da06b40 { int pad[0x6b]; Da06b40(); };

// FUNCTION: 00a06be0
Da06b40* Create_00a06be0(IAlloc* a)
{
    void* p = a->Malloc(0x1ac);
    if (p) return new (p) Da06b40();
    return 0;
}
