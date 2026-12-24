// STATUS: MATCH (gen_clusters: C02)
// DOES: [AI] Creates a new bot behaviour "be ready to fight".
// NAME: sr::Bot_Combat::Create
// Factory: allocate 0x40 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (2 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x20];
    int f_24;                              // +0x24
    char pad_28[0xc];
    int f_34;                              // +0x34
    Obj(int x) : Base(x) {
        { int& q = f_24; q = 3; }
        { int& q = f_34; q = 1; }
    }
    virtual ~Obj();
};

// FUNCTION: 00811770
Obj* Obj_Create_00811770(int tag)
{
    void* m = Mem_AllocTagged(0x40, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
