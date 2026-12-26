// STATUS: MATCH
// DOES: [UI] Returns bits 8 to 11 of the value at +0xec of the object; used by Lookup_GetFlagNibbleOut.
// FUNCTION: 00b89e54
struct FlagHolder {
    char pad_0[0xec];
    unsigned int flags;
    unsigned int GetFlagNibble();
};

unsigned int FlagHolder::GetFlagNibble() {
    return (flags >> 8) & 0xf;
}
