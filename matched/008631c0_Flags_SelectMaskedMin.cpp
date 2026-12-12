// STATUS: MATCH
void __stdcall Ordinal_5020(unsigned first, unsigned second, unsigned* output);
struct Flags {
    char pad[0x44];
    unsigned key;
    bool external;
    char pad49[7];
    unsigned a, b, value;
    unsigned SelectMaskedMin(unsigned limit, bool zero);
};

// FUNCTION: 008631c0
unsigned Flags::SelectMaskedMin(unsigned limit, bool zero) {
    unsigned decoded;
    if (external) {
        Ordinal_5020(a, b, &decoded);
    } else {
        decoded = (~key & value) | (~value & key);
    }
    if (limit > decoded) {
        if (!decoded || zero)
            return 0;
        return decoded;
    }
    return limit;
}
