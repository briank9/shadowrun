// STATUS: MATCH (gen_clusters: I32)
// FLAGS: /O1 /Gy
// `void Get(int* x, int* y) { *x = a; *y = b; }`.
struct X {
    char pad_0[0x9c];
    int a;  // +0x9c
    int b;  // +0xa0
    void Get(int* x, int* y);
};

// FUNCTION: 00b9adb3
void X::Get(int* x, int* y) { *x = a; *y = b; }
