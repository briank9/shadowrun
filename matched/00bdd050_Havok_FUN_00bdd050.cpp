// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the 16-bit value at +0x02 of the object (288 bytes each, list at +0x10).
// NAME: Havok_List_GetEntryField_00bdd050
struct Hv_bdd050 {
    short pad_0;
    unsigned short n_2;
    char* FUN_00bdd050();
};

// FUNCTION: 00bdd050
char* Hv_bdd050::FUN_00bdd050()
{
    return (char*)this + 0x10 + n_2 * 288;
}
