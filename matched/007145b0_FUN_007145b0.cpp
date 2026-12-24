// STATUS: MATCH (automatch: template stores)
// DOES: [Menus] Creates an empty player row of the lobby list.
// NAME: LobbyPlayer_Construct
extern char g_ref_8_0;
struct S {
    int f_0;
    char pad_4[0x4];
    void* f_8;
    char f_c;
    char pad_d[0x43];
    int f_50;
    int f_54;
    char pad_58[0x4];
    int f_5c;
    S* FUN_007145b0();
};

// FUNCTION: 007145b0
S* S::FUN_007145b0()
{
    f_0 = 0;
    f_50 = 0;
    f_54 = 0x80000000;
    f_c = 0;
    f_8 = &g_ref_8_0;
    f_5c = 4;
    return this;
}
