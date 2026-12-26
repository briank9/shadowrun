// STATUS: MATCH
// DOES: [Physics] Fills an order of the kind 6 (Probably: solve a whole island) with the places of all solver data.
// NAME: hkIntegrateJob_ctorSolveIsland_00addca0
struct SrcA_addca0 {
    unsigned short x0;
    unsigned short x2;
    int x4;
    int x8;
};
struct SrcB_addca0 {
    char pad_0[0x10];
    int x10;
    int x14;
    int x18;
    char pad_1c[4];
    int x20;
    char pad_24[0xc];
    int x30;
    int x34;
    int x38;
    int x3c;
};
struct Dst_addca0 {
    unsigned short tag;
    unsigned short w2;
    int i4;
    int i8;
    int pad_c;
    int i10;
    int i14;
    int i18;
    int i1c;
    int i20;
    int i24;
    int i28;
    Dst_addca0* Init(const SrcA_addca0* a, const SrcB_addca0* b);
};
// FUNCTION: 00addca0
Dst_addca0* Dst_addca0::Init(const SrcA_addca0* a, const SrcB_addca0* b) {
    tag = 6;
    w2 = a->x2;
    i4 = a->x4;
    i8 = a->x8;
    i10 = b->x10;
    i18 = b->x20 - i10;
    i1c = b->x30 - i10;
    i20 = b->x34 - i10;
    i14 = b->x18;
    i24 = b->x38;
    i28 = b->x3c;
    return this;
}
