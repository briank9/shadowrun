// STATUS: MATCH
// DOES: [Game modes] Sets the 32-bit value at offset 0xa8 of the object to zero; virtual function 39 of Adept::GameTypeRounds and 1 more class.
struct GameTypeRounds_Obj {
    char pad_0[0xa8];
    int field_a8;
    void vf27(void);
};
// FUNCTION: 0x0051de40
void GameTypeRounds_Obj::vf27(void) {
    field_a8 = 0;
}
