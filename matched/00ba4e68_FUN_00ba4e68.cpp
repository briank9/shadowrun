// STATUS: MATCH (gen_clusters: I32)
// FLAGS: /O1 /Gy
// DOES: [Rendering] Hands out the width and height of a texture brush.
// NAME: XuiTextureBrush_GetSize
// `void Get(int* x, int* y) { *x = a; *y = b; }`.
struct X {
    char pad_0[0x54];
    int a;  // +0x54
    int b;  // +0x58
    void Get(int* x, int* y);
};

// FUNCTION: 00ba4e68
void X::Get(int* x, int* y) { *x = a; *y = b; }
