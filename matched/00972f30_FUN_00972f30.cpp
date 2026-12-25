// STATUS: MATCH
// DOES: [Core] Returns whether the float at offset 0x40 of the first object is larger than that of the second one; for sorting.
// FUNCTION: 00972f30
struct Tf { char pad_0[0x40]; float f; };
bool Gt(Tf* a, Tf* b) {
    return a->f > b->f;
}
