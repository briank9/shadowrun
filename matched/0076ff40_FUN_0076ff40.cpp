// STATUS: MATCH
// DOES: [Containers] Returns the float of the chosen entry of the array of 4-byte entries at offset 0x3ac of the object.
struct X {
    char pad_0[0x3ac];
    float v[1];                                        // +0x3ac
    float Get(int i);
};

// FUNCTION: 0076ff40
float X::Get(int i) { return v[i]; }
