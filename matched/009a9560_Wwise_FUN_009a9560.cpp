// STATUS: MATCH (gen_clusters: F17)
// DOES: [Audio] Stores three values in fields of the object that follow each other.
// NAME: Obj_SetThreeValues_009a9560
// setter storing its arguments (and constants) into fields, in asm store order.
struct X {
    char pad_0[0x18];
    int f_18;
    int f_1c;
    int f_20;
    void Set(int a1, int a2, int a3);
};

// FUNCTION: 009a9560
void X::Set(int a1, int a2, int a3) { f_18 = a1; f_1c = a2; f_20 = a3; }
