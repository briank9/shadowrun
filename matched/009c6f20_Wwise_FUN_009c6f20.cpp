// STATUS: MATCH (gen_clusters: F17)
// setter storing its arguments (and constants) into fields, in asm store order.
struct X {
    char pad_0[0x30];
    int f_30;
    int f_34;
    int f_38;
    void Set(int a1, int a2, int a3);
};

// FUNCTION: 009c6f20
void X::Set(int a1, int a2, int a3) { f_30 = a1; f_34 = a2; f_38 = a3; }
