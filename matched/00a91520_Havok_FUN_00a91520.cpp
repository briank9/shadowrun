// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x2c, +0x2d, +0x18, +0x1c, +0x20 and +0x24 of the object and returns the object.
// NAME: Havok_Obj_Clear_00a91520
struct S {
    char pad_0[0x18];
    int f_18;
    int f_1c;
    int f_20;
    int f_24;
    char pad_28[0x4];
    char f_2c;
    char f_2d;
    S* Havok_FUN_00a91520();
};

// FUNCTION: 00a91520
S* S::Havok_FUN_00a91520()
{
    f_2c = 0;
    f_2d = 0;
    f_18 = 0;
    f_1c = 0;
    f_20 = 0;
    f_24 = 0;
    return this;
}
