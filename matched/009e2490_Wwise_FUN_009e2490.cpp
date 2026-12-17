// STATUS: MATCH (gen_clusters: J27)
// FLAGS: /O1 /Gy
// Wwise factory `p = pool->Malloc(0xf4); if (p) return new (p) D(); return 0;` (ctor out of line -> tail jmp).
struct IAlloc { virtual void* Malloc(unsigned n); };
inline void* operator new(unsigned, void* p) { return p; }
struct D { int pad[0x3d]; D(); };

// FUNCTION: 009e2490
D* Create_009e2490(IAlloc* a)
{
    void* p = a->Malloc(0xf4);
    if (p) return new (p) D();
    return 0;
}
