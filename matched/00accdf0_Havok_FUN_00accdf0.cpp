// STATUS: MATCH
// DOES: [Physics] Adds the sizes of a constraint to a sum with 2-byte values.
// NAME: hkSolverSizes_Add_00accdf0
// 16-bit box-like accumulator: add a source record's fields into this.
struct Src { int pad0; int a4; unsigned short w8; unsigned short pad1; int ac; };
struct Acc16 { char pad[0x14]; unsigned short w14; unsigned short w16; unsigned short w18;
    void Add(const Src* s); };

// FUNCTION: 00accdf0
void Acc16::Add(const Src* s)
{
    unsigned t18 = w18;
    unsigned t14 = w14;
    t18 += s->ac;
    t14 += s->a4;
    w16 = (unsigned short)(w16 + s->w8);
    w18 = (unsigned short)t18;
    w14 = (unsigned short)t14;
}
