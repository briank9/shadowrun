// STATUS: MATCH (gen_clusters: C02)
// DOES: [Particles] Creates empty settings of an effect that starts within another effect, by class number.
// NAME: PixelStorm::SubEffect::Create
// Factory: allocate 0x60 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (2 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x8];
    int f_c;                              // +0xc
    char pad_10[0x40];
    int f_50;                              // +0x50
    Obj(int x) : Base(x) {
        { int& q = f_c; q = 0; }
        { int& q = f_50; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 006dab00
Obj* Obj_Create_006dab00(int tag)
{
    void* m = Mem_AllocTagged(0x60, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
