// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Copies the positioning settings of a sound object and refers to its curve instead of copying it.
// NAME: Wwise::Positioning_CopyFrom
struct Block { int d[0x1e]; };
struct Src { int f_0; Block blk; int f_7c; };
struct Dst {
    int f_0;
    Block blk;
    int* p_7c;
    Dst* Struct_CopyFromBlock30(Src* s);
};
// FUNCTION: 009c6ae0
Dst* Dst::Struct_CopyFromBlock30(Src* s) { blk = s->blk; p_7c = &s->f_7c; return this; }
