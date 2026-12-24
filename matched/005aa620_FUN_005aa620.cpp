// STATUS: MATCH (gen_clusters: C02)
// DOES: [AI] Creates a new mission script action that wakes AI characters up or puts them to sleep.
// NAME: gaia::Action_AI::Create
// Factory: allocate 0x5c bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (1 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x54];
    int f_58;                              // +0x58
    Obj(int x) : Base(x) {
        { int& q = f_58; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 005aa620
Obj* Obj_Create_005aa620(int tag)
{
    void* m = Mem_AllocTagged(0x5c, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
