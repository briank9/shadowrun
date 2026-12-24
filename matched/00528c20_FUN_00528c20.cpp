// STATUS: MATCH (gen_clusters: C02)
// DOES: [Animation] Creates an attachment point that carries a number, in the given heap.
// NAME: Adept::ScalarSite::Create
// Factory: allocate 0x60 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (1 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x4c];
    float f_50;                              // +0x50
    Obj(int x) : Base(x) {
        { float& q = f_50; q = 0.0f; }
    }
    virtual ~Obj();
};

// FUNCTION: 00528c20
Obj* Obj_Create_00528c20(int tag)
{
    void* m = Mem_AllocTagged(0x60, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
