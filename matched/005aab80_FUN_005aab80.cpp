// STATUS: MATCH (gen_clusters: C02)
// DOES: [Game modes] Creates a new mission script action for the course of the match.
// NAME: gaia::Action_Misc::Create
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
    char pad_4[0x54];
    int f_58;                              // +0x58
    int f_5c;                              // +0x5c
    Obj(int x) : Base(x) {
        { int& q = f_5c; q = 0; }
        { int& q = f_58; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 005aab80
Obj* Obj_Create_005aab80(int tag)
{
    void* m = Mem_AllocTagged(0x60, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
