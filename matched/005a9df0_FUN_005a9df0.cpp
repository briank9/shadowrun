// STATUS: MATCH (gen_clusters: C02)
// DOES: [Teams] Creates a new mission script action that changes teams.
// NAME: gaia::Action_Alignment::Create
// Factory: allocate 0x68 bytes with the caller's tag and construct the object in place: base ctor out of line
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
    int f_60;                              // +0x60
    Obj(int x) : Base(x) {
        { int& q = f_60; q = 1; }
    }
    virtual ~Obj();
};

// FUNCTION: 005a9df0
Obj* Obj_Create_005a9df0(int tag)
{
    void* m = Mem_AllocTagged(0x68, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
