// STATUS: MATCH (unlisted batch unlisted_3655)
struct S {
    int a[3];
    char pad_c[0xe];
    unsigned char idx;
    int FUN_00adf7b0();
};

// FUNCTION: 00adf7b0
int S::FUN_00adf7b0() { return a[2 - idx]; }
