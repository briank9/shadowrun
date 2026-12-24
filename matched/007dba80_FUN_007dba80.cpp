// STATUS: MATCH (gen_clusters: C02)
// DOES: [Effects] Creates an empty description of a projected particle effect.
// NAME: sr::ProjectedParticleSystem::Create
// Factory: allocate 0x50 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (1 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x44];
    int f_48;                              // +0x48
    Obj(int x) : Base(x) {
        { int& q = f_48; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 007dba80
Obj* Obj_Create_007dba80(int tag)
{
    void* m = Mem_AllocTagged(0x50, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
