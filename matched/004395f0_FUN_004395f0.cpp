// STATUS: MATCH
// DOES: [Core] Copies one bit from one place to another.
// NAME: BitRef_CopyBit_004395f0
// FUNCTION: 004395f0
struct Bit95f0 {
    unsigned* w;
    int bit;
    void Assign(const Bit95f0* src);
};
void Bit95f0::Assign(const Bit95f0* src) {
    int m = 1 << src->bit;
    if (*src->w & m) {
        *w |= 1u << bit;
    } else {
        *w &= ~(1u << bit);
    }
}
