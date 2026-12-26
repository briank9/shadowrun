// STATUS: MATCH
// DOES: [Physics] Sets the state (two bits) of one of the motors of a chain link.
// NAME: hkPoweredChainState_Set
struct Bits2_00beaa00 {
    unsigned char bits;
    void FUN_00beaa00(int i, unsigned char v);
};
// FUNCTION: 00beaa00
void Bits2_00beaa00::FUN_00beaa00(int i, unsigned char v) {
    int s = i + i;
    unsigned char m = 3;
    m = (unsigned char)(m << s);
    unsigned char d = (unsigned char)(v & 3);
    d = (unsigned char)(d << s);
    bits = (unsigned char)((bits & ~m) | d);
}
