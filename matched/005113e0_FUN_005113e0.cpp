// STATUS: MATCH
// DOES: [Rendering] Returns whether the bit with the given number is set in the byte at offset 0x1d2 of the object.
struct S_005113e0 {
    char pad_0[0x1d2];
    unsigned char flags;
    // FUNCTION: 005113e0
    int FUN_005113e0(int bit);
};
int S_005113e0::FUN_005113e0(int bit) {
    return (flags & (1 << bit)) != 0;
}
