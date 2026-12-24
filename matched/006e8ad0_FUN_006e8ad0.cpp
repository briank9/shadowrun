// STATUS: MATCH (gen_clusters: C02)
// DOES: [Particles] Creates empty settings of a shift of particles away from their path, by class number.
// NAME: PixelStorm::Offset::Create
// Factory: allocate 0x68 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (2 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x55];
    char f_59;                              // +0x59
    char pad_5a[0x6];
    int f_60;                              // +0x60
    Obj(int x) : Base(x) {
        { int& q = f_60; q = 0; }
        { char& q = f_59; q = 0x18; }
    }
    virtual ~Obj();
};

// FUNCTION: 006e8ad0
Obj* Obj_Create_006e8ad0(int tag)
{
    void* m = Mem_AllocTagged(0x68, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
