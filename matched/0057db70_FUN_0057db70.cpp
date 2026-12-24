// STATUS: MATCH (gen_clusters: C02)
// DOES: [Rendering] Creates an empty texture with depth.
// NAME: Elemental::VolumeTexture::Create
// Factory: allocate 0x70 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (1 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x5c];
    short f_60;                              // +0x60
    Obj(int x) : Base(x) {
        { short& q = f_60; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 0057db70
Obj* Obj_Create_0057db70(int tag)
{
    void* m = Mem_AllocTagged(0x70, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
