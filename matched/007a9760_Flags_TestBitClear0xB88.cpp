// STATUS: MATCH
// FUNCTION: 007a9760
struct FlagsObj {
    char pad_0[0xb88];
    unsigned int mask;
    bool Flags_TestBitClear0xB88(int bit);
};

bool FlagsObj::Flags_TestBitClear0xB88(int bit) {
    return (mask & (1u << bit)) == 0;
}
