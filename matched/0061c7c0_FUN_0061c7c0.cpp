// STATUS: MATCH (returns the out pointer)
// DOES: [Core] Returns whether the 32-bit value at offset 0x30 of the object is not zero through the address in the first argument.
struct Flag30 {
    char pad_0[0x30];
    int n30;
    bool* __thiscall Get(bool* out);
};

// FUNCTION: 0061c7c0
bool* Flag30::Get(bool* out) { *out = n30 != 0; return out; }
