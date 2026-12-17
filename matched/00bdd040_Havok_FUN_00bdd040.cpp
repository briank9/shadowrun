// STATUS: MATCH
struct Havok_bdd040_Elem { char pad_0[0x90]; };
struct Havok_bdd040_Owner {
    char pad_0[2];
    unsigned short f_2;
    char pad_4[0xc];
    char arr_10[0x10];
    Havok_bdd040_Elem* Havok_FUN_00bdd040();
};
// FUNCTION: 00bdd040
Havok_bdd040_Elem* Havok_bdd040_Owner::Havok_FUN_00bdd040()
{
    return (Havok_bdd040_Elem*)(arr_10 + f_2 * 0x90);
}
