// STATUS: MATCH (gen_clusters: C02)
// DOES: [Objects] Creates a new device, such as a lift or door that moves, second copy.
// NAME: sr::Device::CreateB
// Factory: allocate 0x3f0 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (1 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x3ac];
    char f_3b0;                              // +0x3b0
    Obj(int x) : Base(x) {
        { char& q = f_3b0; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 008ce140
Obj* Obj_Create_008ce140(int tag)
{
    void* m = Mem_AllocTagged(0x3f0, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
