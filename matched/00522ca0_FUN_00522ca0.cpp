// STATUS: MATCH (gen_clusters: C02)
// DOES: [AI] Creates an empty AI room in the given heap.
// NAME: Adept::AI_RoomData::Create
// Factory: allocate 0x80 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (1 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Member { int v; Member() throw(); };    // member with an out-of-line default ctor
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x8];
    Member f_c;                              // +0xc
    __forceinline Obj(int x) : Base(x) { }
    virtual ~Obj();
};

// FUNCTION: 00522ca0
Obj* Obj_Create_00522ca0(int tag)
{
    void* m = Mem_AllocTagged(0x80, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
