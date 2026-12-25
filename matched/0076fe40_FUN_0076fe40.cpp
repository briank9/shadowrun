// STATUS: MATCH
// DOES: [AI] Returns the chosen byte of the array at offset 0x29c.
// indexed byte array getter: return v[i] (unsigned char array at +0x29c).
struct X {
    char pad_0[0x29c];
    unsigned char v[1];                                // +0x29c
    unsigned char Get(int i);
};

// FUNCTION: 0076fe40
unsigned char X::Get(int i) { return v[i]; }
