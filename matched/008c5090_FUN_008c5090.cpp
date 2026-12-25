// STATUS: MATCH (gen_clusters: C02)
// NAME: sr::srBipedAnimStateEngine::Create_008c5090
// DOES: [Animation] Creates an object of the class sr::srBipedAnimStateEngine: gets 124 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
// Factory: allocate 0x7c bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (0 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {

    Obj(int x) : Base(x) { }
    virtual ~Obj();
};

// FUNCTION: 008c5090
Obj* Obj_Create_008c5090(int tag)
{
    void* m = Mem_AllocTagged(0x7c, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
