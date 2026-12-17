// STATUS: MATCH
struct X {
    char pad_0[0x3ac];
    float v[1];                                        // +0x3ac
    float Get(int i);
};

// FUNCTION: 0076ff40
float X::Get(int i) { return v[i]; }
