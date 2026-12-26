// STATUS: MATCH (unlisted batch unlisted_3644)
// DOES: [Audio] Clears +0x08 of the object and returns 1.
// NAME: Wwise_Obj_Clear_009ce640
struct S {
    char pad_0[8];
    int f_8;
    int FUN_009ce640(int v);
};

// FUNCTION: 009ce640
int S::FUN_009ce640(int v) { f_8 = 0; return 1; }
