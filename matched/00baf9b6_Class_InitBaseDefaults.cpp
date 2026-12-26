// STATUS: MATCH (returns this)
// FLAGS: /O1 /Gy
// DOES: [Font] Constructor of the built-in font engine: no fonts, no bitmap.
// NAME: XuiBuiltinFontRenderer_ctor
extern char PTR_Obj_StartOnce_00ff38e4;

struct BaseDefaults {
    void* vptr;
    unsigned char flag;
    float f8;
    int c;
    int d;
    int e;
    int f;
    int g;
    BaseDefaults* InitBaseDefaults();
};

// FUNCTION: 00baf9b6
BaseDefaults* BaseDefaults::InitBaseDefaults() {
    f8 = 0.0f;
    vptr = &PTR_Obj_StartOnce_00ff38e4;
    flag = 0;
    e = 0;
    f = 0;
    g = 0;
    c = 0;
    d = 0;
    return this;
}
