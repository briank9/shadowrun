// STATUS: MATCH (gen_clusters: F17)
// DOES: [AI] Stores three values from offset 0x13c on and a flag at offset 0x13b, and marks them as set at offset 0x139.
// setter storing its arguments (and constants) into fields, in asm store order.
struct X {
    char pad_0[0x139];
    char f_139;
    char pad_13a[0x1];
    char f_13b;
    int f_13c;
    int f_140;
    int f_144;
    void Set(int a1, int a2, int a3, char a4);
};

// FUNCTION: 008433a0
void X::Set(int a1, int a2, int a3, char a4) { f_140 = a2; f_13c = a1; f_139 = 1; f_144 = a3; f_13b = a4; }
