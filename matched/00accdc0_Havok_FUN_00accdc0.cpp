// STATUS: MATCH
// DOES: [Physics] Copies stored 2-byte sizes to a record of four values.
// NAME: hkSolverSizes_Fill_00accdc0
// FUNCTION: 00accdc0
struct Out5341 { unsigned a, b, c, d; };
struct Src5341 {
    char pad_0[0x14];
    unsigned short w14;
    unsigned short w16;
    unsigned short w18;
    void Fill(Out5341* o);
};

void Src5341::Fill(Out5341* o) {
    o->a = w14;
    o->b = w14;
    o->c = w16;
    o->d = w18;
}
