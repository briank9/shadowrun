// STATUS: MATCH
// DOES: [Physics] Tests a bit in a list of bits.
// NAME: hk3AxisSweep_testBit
// FUNCTION: 00b1ecb0
static unsigned FUN_00b1ecb0(const unsigned* w, int bit)
{
    return w[bit >> 5] & (1u << (bit & 31));
}
unsigned use_00b1ecb0(const unsigned* w, int bit) { return FUN_00b1ecb0(w, bit); }
