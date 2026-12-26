// STATUS: MATCH (gen_clusters: F17)
// DOES: [Audio] Stores three values in fields of the object that follow each other.
// NAME: Obj_SetThreeValues_009abe80
// setter storing its arguments (and constants) into fields, in asm store order.
struct X {
    char pad_0[0xd8];
    int f_d8;
    int f_dc;
    int f_e0;
    void Set(int a1, int a2, int a3);
};

// FUNCTION: 009abe80
void X::Set(int a1, int a2, int a3) { f_d8 = a1; f_dc = a2; f_e0 = a3; }
