// STATUS: MATCH
// FUNCTION: 00972f30
struct Tf { char pad_0[0x40]; float f; };
bool Gt(Tf* a, Tf* b) {
    return a->f > b->f;
}
