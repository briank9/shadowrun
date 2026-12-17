// STATUS: MATCH (gen_clusters: J27)
// FLAGS: /O1 /Gy
// Wwise factory `p = pool->Malloc(0x1ac); if (p) return new (p) D(); return 0;` (ctor out of line -> tail jmp).
struct IAlloc { virtual void* Malloc(unsigned n); };
inline void* operator new(unsigned, void* p) { return p; }
struct D { int pad[0x6b]; D(); };

// FUNCTION: 00a06be0
D* Create_00a06be0(IAlloc* a)
{
    void* p = a->Malloc(0x1ac);
    if (p) return new (p) D();
    return 0;
}
