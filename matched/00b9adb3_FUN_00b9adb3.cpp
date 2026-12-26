// STATUS: MATCH (gen_clusters: I32)
// FLAGS: /O1 /Gy
// DOES: [UI] Writes the value at +0x9c of the object to the place given by the first argument and writes the value at +0xa0 to the place given by the second argument.
// NAME: Xui_Value_Write_00b9adb3
// `void Get(int* x, int* y) { *x = a; *y = b; }`.
struct X {
    char pad_0[0x9c];
    int a;  // +0x9c
    int b;  // +0xa0
    void Get(int* x, int* y);
};

// FUNCTION: 00b9adb3
void X::Get(int* x, int* y) { *x = a; *y = b; }
