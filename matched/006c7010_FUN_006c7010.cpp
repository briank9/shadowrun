// STATUS: MATCH (gen_clusters: C02)
// DOES: [Particles] Creates empty settings for drawing particles that are projected onto surfaces, by class number.
// NAME: PixelStorm::ProjectionRenderer::Create
// Factory: allocate 0xb0 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (1 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0xa4];
    int f_a8;                              // +0xa8
    Obj(int x) : Base(x) {
        { int& q = f_a8; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 006c7010
Obj* Obj_Create_006c7010(int tag)
{
    void* m = Mem_AllocTagged(0xb0, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
