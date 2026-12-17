// STATUS: MATCH (gen_clusters: J27)
// FLAGS: /O1 /Gy
// Wwise factory `p = pool->Malloc(0x124); if (p) return new (p) D(); return 0;` (ctor out of line -> tail jmp).
struct IAlloc { virtual void* Malloc(unsigned n); };
inline void* operator new(unsigned, void* p) { return p; }
struct D { int pad[0x49]; D(); };

// FUNCTION: 009f7b30
D* Create_009f7b30(IAlloc* a)
{
    void* p = a->Malloc(0x124);
    if (p) return new (p) D();
    return 0;
}
