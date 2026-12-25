// STATUS: MATCH
// DOES: [Shared] Sets the 32-bit value at offset 0xb0 of the object to zero.
struct GameTypeRounds_Obj {
    char pad_0[0xb0];
    int field_a8;
    void vf27(void);
};
// FUNCTION: 005d4110
void GameTypeRounds_Obj::vf27(void) {
    field_a8 = 0;
}
