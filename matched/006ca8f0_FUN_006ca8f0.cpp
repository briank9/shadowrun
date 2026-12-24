// STATUS: MATCH (gen_clusters: C02)
// DOES: [Particles] Creates empty settings for drawing particles that each carry an effect of their own, by class number.
// NAME: PixelStorm::ClusterRenderer::Create
// Factory: allocate 0x98 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (1 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x8c];
    int f_90;                              // +0x90
    Obj(int x) : Base(x) {
        { int& q = f_90; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 006ca8f0
Obj* Obj_Create_006ca8f0(int tag)
{
    void* m = Mem_AllocTagged(0x98, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
