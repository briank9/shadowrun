// STATUS: MATCH
// DOES: [AI] Returns the chosen byte of the array at offset 0x43a.
struct X {
    char pad_0[0x43a];
    unsigned char v[1];                                // +0x43a
    unsigned char Get(int i);
};

// FUNCTION: 0076ff70
unsigned char X::Get(int i) { return v[i]; }
