// STATUS: MATCH (gen_clusters: C02)
// DOES: [Audio] Creates an empty record of a dialog site.
// NAME: sr::DialogSite::Create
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
    char pad_4[0x4c];
    int f_50;                              // +0x50
    char f_54;                              // +0x54
    Obj(int x) : Base(x) {
        { int& q = f_50; q = 0; }
        { char& q = f_54; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 007ffea0
Obj* Obj_Create_007ffea0(int tag)
{
    void* m = Mem_AllocTagged(0x60, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
