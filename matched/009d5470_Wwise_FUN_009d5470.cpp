// STATUS: MATCH (gen_clusters: I32)
// DOES: [Audio] Writes the value at +0xdc of the object to the place given by the first argument and writes the value at +0xe0 to the place given by the second argument.
// NAME: Wwise_Value_Write_009d5470
// `void Get(int* x, int* y) { *x = a; *y = b; }`.
struct X {
    char pad_0[0xdc];
    int a;  // +0xdc
    int b;  // +0xe0
    void Get(int* x, int* y);
};

// FUNCTION: 009d5470
void X::Get(int* x, int* y) { *x = a; *y = b; }
