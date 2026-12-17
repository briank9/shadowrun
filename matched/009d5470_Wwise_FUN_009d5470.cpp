// STATUS: MATCH (gen_clusters: I32)
// `void Get(int* x, int* y) { *x = a; *y = b; }`.
struct X {
    char pad_0[0xdc];
    int a;  // +0xdc
    int b;  // +0xe0
    void Get(int* x, int* y);
};

// FUNCTION: 009d5470
void X::Get(int* x, int* y) { *x = a; *y = b; }
