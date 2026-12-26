// STATUS: MATCH (gen_clusters: F17)
// DOES: [Audio] Stores the first argument at +0x40 of the object, stores the third argument at +0x44, stores the fourth argument at +0x48 and stores the second argument at +0x4c.
// NAME: Wwise_Obj_StoreValues_009c32e0
// setter storing its arguments (and constants) into fields, in asm store order.
struct X {
    char pad_0[0x40];
    int f_40;
    int f_44;
    int f_48;
    int f_4c;
    void Set(int a1, int a2, int a3, int a4);
};

// FUNCTION: 009c32e0
void X::Set(int a1, int a2, int a3, int a4) { f_40 = a1; f_44 = a3; f_48 = a4; f_4c = a2; }
