// STATUS: MATCH (gen_clusters: C02)
// DOES: [AI] Creates a new AI object for a human player.
// NAME: sr::srPlayerAI::Create
// Factory: allocate 0x4b0 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (1 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x4a4];
    char f_4a8;                              // +0x4a8
    Obj(int x) : Base(x) {
        { char& q = f_4a8; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 0089e890
Obj* Obj_Create_0089e890(int tag)
{
    void* m = Mem_AllocTagged(0x4b0, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
