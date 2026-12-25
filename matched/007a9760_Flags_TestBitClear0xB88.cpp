// STATUS: MATCH
// NAME: sr::Biped::IsActionAllowed
// DOES: [Player] Returns whether one kind of action is allowed: the bit with its number in the value at offset 0xb88 is clear.
// FUNCTION: 007a9760
struct FlagsObj {
    char pad_0[0xb88];
    unsigned int mask;
    bool Flags_TestBitClear0xB88(int bit);
};

bool FlagsObj::Flags_TestBitClear0xB88(int bit) {
    return (mask & (1u << bit)) == 0;
}
