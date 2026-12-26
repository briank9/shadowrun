// STATUS: MATCH (gen_clusters: F17)
// DOES: [Audio] Stores the first argument at +0x24 of the object, stores the second argument at +0x28 and stores the third argument at +0x2c.
// NAME: Wwise_Obj_StoreValues_009c1db0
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
