// STATUS: MATCH (unlisted batch unlisted_3655)
// DOES: [Physics] Clears +0x16, +0x18 and +0x14 of the object.
// NAME: Havok_Obj_Clear_00adf7d0
struct S {
    char pad_0[0x14];
    unsigned short f14;
    unsigned short f16;
    unsigned short f18;
    void FUN_00adf7d0();
};

// FUNCTION: 00adf7d0
void S::FUN_00adf7d0() { f16 = 0; f18 = 0; f14 = 0; }
