// STATUS: MATCH
struct Havok_bdcfa0_Elem { char pad_0[0x30]; };
struct Havok_bdcfa0_Owner {
    char pad_0[2];
    unsigned short f_2;
    char pad_4[0xc];
    char arr_10[0x10];
    Havok_bdcfa0_Elem* Havok_FUN_00bdcfa0();
};
// FUNCTION: 00bdcfa0
Havok_bdcfa0_Elem* Havok_bdcfa0_Owner::Havok_FUN_00bdcfa0()
{
    return (Havok_bdcfa0_Elem*)(arr_10 + f_2 * 0x30);
}
