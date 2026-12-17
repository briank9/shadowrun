// STATUS: MATCH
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
