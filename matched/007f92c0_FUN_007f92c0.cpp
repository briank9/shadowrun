// STATUS: MATCH (gen_clusters: C02)
// NAME: sr::VTVControlsManager::Create
// DOES: [Core] Creates an object of the class sr::VTVControlsManager: gets 444 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
// Factory: allocate 0x1bc bytes with the caller's tag and construct the object in place: base ctor out of line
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

// FUNCTION: 007f92c0
Obj* Obj_Create_007f92c0(int tag)
{
    void* m = Mem_AllocTagged(0x1bc, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
