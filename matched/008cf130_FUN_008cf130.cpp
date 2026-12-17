// STATUS: MATCH (gen_clusters: F17)
// setter storing its arguments (and constants) into fields, in asm store order.
struct X {
    char pad_0[0x40];
    int f_40;
    int f_44;
    int f_48;
    void Set(int a1, int a2, int a3);
};

// FUNCTION: 008cf130
void X::Set(int a1, int a2, int a3) { f_40 = a1; f_44 = a2; f_48 = a3; }
