// STATUS: MATCH (gen_clusters: C02)
// DOES: [AI] Creates the behaviour of a group of bots that goes for the artifact.
// NAME: sr::teamp_flag::Create
// Factory: allocate 0x44 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (1 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x28];
    float f_2c;                              // +0x2c
    Obj(int x) : Base(x) {
        { float& q = f_2c; q = 1000.0f; }
    }
    virtual ~Obj();
};

// FUNCTION: 0084ef90
Obj* Obj_Create_0084ef90(int tag)
{
    void* m = Mem_AllocTagged(0x44, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
