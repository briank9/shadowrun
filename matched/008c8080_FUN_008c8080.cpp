// STATUS: MATCH (gen_clusters: C02)
// DOES: [Animation] Creates a new object with the animation states of a thing.
// NAME: sr::ObjectAnimStateEngine::Create
// Factory: allocate 0x74 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (1 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x6c];
    int f_70;                              // +0x70
    Obj(int x) : Base(x) {
        { int& q = f_70; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 008c8080
Obj* Obj_Create_008c8080(int tag)
{
    void* m = Mem_AllocTagged(0x74, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
