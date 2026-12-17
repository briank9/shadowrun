// STATUS: MATCH (gen_clusters: F17)
// setter storing its arguments (and constants) into fields, in asm store order.
struct X {
    char pad_0[0x24];
    int f_24;
    int f_28;
    int f_2c;
    void Set(int a1, int a2, int a3);
};

// FUNCTION: 009c1db0
void X::Set(int a1, int a2, int a3) { f_24 = a1; f_28 = a2; f_2c = a3; }
