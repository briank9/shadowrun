// STATUS: MATCH (gen_clusters: C02)
// DOES: [AI] Creates an empty order for a character.
// NAME: sr::ObeyCommand::Create
// Factory: allocate 0x10 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (1 member store(s) around the vptr store).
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
    Obj(int x) : Base(x) {
        { int& q = f_c; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 008340c0
Obj* Obj_Create_008340c0(int tag)
{
    void* m = Mem_AllocTagged(0x10, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
