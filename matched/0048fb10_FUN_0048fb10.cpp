// STATUS: MATCH
extern char g_vt_00f1c910[];

struct Obj_0048fb10 {
    void* vt;
    unsigned char b4;
    char pad[0x3f];
    int f44;

    Obj_0048fb10* Init(int v) { f44 = v; b4 = 0; vt = g_vt_00f1c910; return this; }
};

// FUNCTION: 0048fb10
Obj_0048fb10* FUN_0048fb10(Obj_0048fb10* p, int v) { return p->Init(v); }
