// STATUS: MATCH
// indexed byte array getter: return v[i] (unsigned char array at +0x31f).
struct X {
    char pad_0[0x31f];
    unsigned char v[1];                                // +0x31f
    unsigned char Get(int i);
};

// FUNCTION: 0076fe50
unsigned char X::Get(int i) { return v[i]; }
