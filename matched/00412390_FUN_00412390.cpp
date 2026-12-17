// STATUS: MATCH
// Object init: vptr, two flags set to 1, one byte cleared.
extern char g_vt_f0cc38[];
struct Obj412390 {
    void* vt;
    unsigned char f4;
    char pad0[0x3f];
    unsigned char f44;
    char pad1[9];
    unsigned char f4e;
    Obj412390* Init();
};

// FUNCTION: 00412390
Obj412390* Obj412390::Init()
{
    f4 = 0;
    vt = (void*)g_vt_f0cc38;
    f44 = 1;
    f4e = 1;
    return this;
}
