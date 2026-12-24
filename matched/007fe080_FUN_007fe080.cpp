// STATUS: MATCH (gen_clusters: C02)
// DOES: [Effects] Creates an empty record for an object that an effect throws out.
// NAME: sr::srEventObject::Create
// Factory: allocate 0x50 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (2 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0xc];
    int f_10;                              // +0x10
    int f_14;                              // +0x14
    Obj(int x) : Base(x) {
        { int& q = f_10; q = 0; }
        { int& q = f_14; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 007fe080
Obj* Obj_Create_007fe080(int tag)
{
    void* m = Mem_AllocTagged(0x50, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
