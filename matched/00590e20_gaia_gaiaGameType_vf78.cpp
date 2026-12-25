// STATUS: MATCH
// DOES: [Game modes] Sets the 32-bit value at offset 0x118 of the object to zero; virtual function 120 of gaia::gaiaGameType.
struct GameTypeRounds_Obj {
    char pad_0[0x118];
    int field_a8;
    void vf27(void);
};
// FUNCTION: 00590e20
void GameTypeRounds_Obj::vf27(void) {
    field_a8 = 0;
}
