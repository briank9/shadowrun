// STATUS: MATCH (gen_clusters: F32)
// DOES: [Network] Fills a message piece with the given number of bits and sets its packet number back to unset.
// derived Init: the base Init out of line with both arguments, then member stores.
struct B { void Init(int a, int b); };
struct D : B {
    char pad_0[0x30];
    int f_30;                              // +0x30
    int f_34;                              // +0x34
    void Init(int a, int b);
};

// FUNCTION: 00669310
void D::Init(int a, int b) { B::Init(a, b); f_30 = 0; f_34 = -2147483648; }
