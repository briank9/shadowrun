// STATUS: MATCH
// FUNCTION: 00b89e54
struct FlagHolder {
    char pad_0[0xec];
    unsigned int flags;
    unsigned int GetFlagNibble();
};

unsigned int FlagHolder::GetFlagNibble() {
    return (flags >> 8) & 0xf;
}
