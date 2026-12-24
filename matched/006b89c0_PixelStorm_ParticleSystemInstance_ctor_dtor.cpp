// STATUS: MATCH (from twin 008c8080)
// DOES: [Particles] Creates a running particle layer of an effect.
// NAME: PixelStorm::ParticleSystemInstance::ParticleSystemInstance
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
    char pad_4[0x11c];
    int f_70;                              // +0x70
    Obj(int x) : Base(x) {
        { int& q = f_70; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 006b89c0
Obj* Obj_Create_006b89c0(int tag)
{
    void* m = Mem_AllocTagged(0x130, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
