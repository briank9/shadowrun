// STATUS: MATCH (gen_clusters: C02)
// DOES: [Effects] Creates empty settings for the vibration of the controller, by class number.
// NAME: PixelStorm::RumbleTemplate::Create
// Factory: allocate 0x48 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (2 member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x3c];
    int f_40;                              // +0x40
    int f_44;                              // +0x44
    Obj(int x) : Base(x) {
        { int& q = f_40; q = 0; }
        { int& q = f_44; q = 0; }
    }
    virtual ~Obj();
};

// FUNCTION: 006be260
Obj* Obj_Create_006be260(int tag)
{
    void* m = Mem_AllocTagged(0x48, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
