// STATUS: MATCH (gen_clusters: C02)
// DOES: [AI] Creates a new order "use tech" for a character.
// NAME: sr::TechObeyCommand::Create
// Factory: allocate 0x10 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (1 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x8];
    int f_c;                              // +0xc
    Mid(int x) : Base(x), f_c(0) {}
};
struct Obj : Mid {
    Obj(int x) : Mid(x) { }
    virtual ~Obj();
};

// FUNCTION: 00834600
Obj* Obj_Create_00834600(int tag)
{
    void* m = Mem_AllocTagged(0x10, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
