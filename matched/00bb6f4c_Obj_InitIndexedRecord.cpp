// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Sets up an edge of the letter painter from a list of points and works out its first step.
// NAME: RasterEdge_Init
struct IdxRec {
    char pad_0[8];
    short f8;
    short fa;
    short* fc;
    int f10;
    int f14;
    int f18;
};

// FUNCTION: 00bb6f4c
static __declspec(noinline) void __stdcall Obj_InitIndexedRecord(IdxRec* r, short* tbl, int p1, int p2) {
    r->f8 = (short)p2;
    r->fc = tbl;
    r->f10 = p1 - 4;
    r->fa = 1;
    int v = *tbl;
    r->f18 = 0;
    r->f14 = v * 0x10000 + 0x8000;
}

void __stdcall Obj_InitIndexedRecord_Caller(IdxRec* r, short* tbl) {
    Obj_InitIndexedRecord(r, tbl, 0x20, 3);
}
