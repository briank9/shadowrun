// STATUS: MATCH (gen_clusters: C02)
// DOES: [Player] Creates an empty list of fixed player profiles.
// NAME: sr::HardcodedProfileList::Create
// Factory: allocate 0x14 bytes with the caller's tag and construct the object in place: base ctor out of line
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
    int f_10;                              // +0x10
    Obj(int x) : Base(x) {
        { int& q = f_c; q = 0; }
        { int& q = f_10; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 008fb130
Obj* Obj_Create_008fb130(int tag)
{
    void* m = Mem_AllocTagged(0x14, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
