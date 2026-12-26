// STATUS: MATCH
// DOES: [Physics] Stores the first argument at +0x00 of the object, clears +0x04, stores the second argument with the bits 80000000 set at +0x08 and returns the object.
// NAME: Havok_Obj_Init_00b27ea0
struct Hd_b27 {
    int f_0;
    int f_4;
    unsigned f_8;
    Hd_b27& Havok_FUN_00b27ea0(int a, unsigned b);
};
// FUNCTION: 00b27ea0
Hd_b27& Hd_b27::Havok_FUN_00b27ea0(int a, unsigned b)
{
    f_0 = a;
    f_4 = 0;
    f_8 = b | 0x80000000u;
    return *this;
}
