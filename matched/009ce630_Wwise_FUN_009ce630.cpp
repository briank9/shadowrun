// STATUS: MATCH (unlisted batch unlisted_3644)
// DOES: [Audio] Stores the argument at +0x08 of the object and returns 1; virtual function 06 in the vtable 00f6511c and 4 more classes.
// NAME: Wwise_SetValue_08
struct S {
    char pad_0[8];
    int f_8;
    int FUN_009ce630(int v);
};

// FUNCTION: 009ce630
int S::FUN_009ce630(int v) { f_8 = v; return 1; }
