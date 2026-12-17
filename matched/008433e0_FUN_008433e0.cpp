// STATUS: MATCH (gen_clusters: F17)
// setter storing its arguments (and constants) into fields, in asm store order.
struct X {
    char pad_0[0xb6];
    char f_b6;
    char f_b7;
    char pad_b8[0x18];
    int f_d0;
    int f_d4;
    int f_d8;
    void Set(int a1, int a2, int a3, char a4);
};

// FUNCTION: 008433e0
void X::Set(int a1, int a2, int a3, char a4) { f_d4 = a2; f_d0 = a1; f_b7 = 1; f_d8 = a3; f_b6 = a4; }
