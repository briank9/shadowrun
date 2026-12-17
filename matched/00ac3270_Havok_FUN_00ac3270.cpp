// STATUS: MATCH (unlisted batch unlisted_3654)
struct S {
    char pad_0[0xa];
    unsigned short w[1];
    int FUN_00ac3270(int i);
};

// FUNCTION: 00ac3270
int S::FUN_00ac3270(int i) { return (unsigned char)w[i] & 0x7f; }
