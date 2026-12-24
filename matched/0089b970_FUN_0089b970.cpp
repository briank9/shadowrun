// STATUS: MATCH (gen_clusters: C02)
// DOES: [Game logic] Creates a new mission script condition about a player.
// NAME: sr::Condition_Player::Create
// Factory: allocate 0x70 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (2 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x64];
    int f_68;                              // +0x68
    char f_6c;                              // +0x6c
    Obj(int x) : Base(x) {
        { int& q = f_68; q = 0; }
        { char& q = f_6c; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 0089b970
Obj* Obj_Create_0089b970(int tag)
{
    void* m = Mem_AllocTagged(0x70, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
