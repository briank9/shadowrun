// STATUS: MATCH (gen_clusters: F17)
// setter storing its arguments (and constants) into fields, in asm store order.
struct X {
    char pad_0[0x40];
    int f_40;
    int f_44;
    int f_48;
    int f_4c;
    void Set(int a1, int a2, int a3, int a4);
};

// FUNCTION: 009c2ce0
void X::Set(int a1, int a2, int a3, int a4) { f_40 = a1; f_44 = a3; f_48 = a4; f_4c = a2; }
