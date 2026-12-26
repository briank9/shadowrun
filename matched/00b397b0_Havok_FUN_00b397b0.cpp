// STATUS: MATCH
// DOES: [Physics] Takes the next free corner of the polytope and clears its mark.
// NAME: hkPolytope_NewVertex_00b397b0
struct Elem397b0 { char pad_0[0x30]; unsigned f30; char pad_34[0xc]; };
struct Pool397b0 {
    char pad_0[8];
    unsigned count;
    char pad_c[0x14];
    Elem397b0 items[1];
    Elem397b0* Grow();
};
// FUNCTION: 00b397b0
Elem397b0* Pool397b0::Grow() {
    unsigned n = count;
    Elem397b0* e = &items[0] + n;
    count = n + 1;
    e->f30 = 0;
    return e;
}
