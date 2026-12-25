// STATUS: MATCH
// DOES: [AI] Returns the chosen byte of the array at offset 0x321.
struct X {
    char pad_0[0x321];
    unsigned char v[1];                                // +0x321
    unsigned char Get(int i);
};

// FUNCTION: 0076fe60
unsigned char X::Get(int i) { return v[i]; }
