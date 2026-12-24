// STATUS: MATCH
// DOES: [AI] Creates a new bot behaviour "hold the place given by the team".
// NAME: sr::Bot_Team::Create
// Factory: allocate 0x58 bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor (four member stores around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) { return p; }

struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x20]; int n24; int n28; float f_2c; int n30; int n34; int n38, n3c; int n40; int p44[5];
    Obj(int x) : Base(x) {
        n24 = 2; n34 = 4; f_2c = 1500.0f; n40 = 0;
    }
    virtual ~Obj();
};

// FUNCTION: 00815140
Obj* Obj_Create_00815140(int tag)
{
    void* m = Mem_AllocTagged(0x58, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}
