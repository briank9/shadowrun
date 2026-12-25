// STATUS: MATCH
// NAME: Netlib::Bitstream::MoveOn
// DOES: [Network] Moves on in a message by the given number of bits; marks an error when that would pass the end.
struct Range_0065d1e0 {
    char pad_0[0x14];
    unsigned int cur;
    unsigned int limit;
    char pad_1[0x31 - 0x1c];
    unsigned char flags;
    void FUN_0065d1e0(unsigned int n);
};
// FUNCTION: 0065d1e0
void Range_0065d1e0::FUN_0065d1e0(unsigned int n) {
    unsigned int s = cur;
    unsigned int e = n + s;
    unsigned int r; if (e >= s && e <= limit) r = 0; else r = 1; flags |= (unsigned char)r; if (flags == 0) cur = e;
}
