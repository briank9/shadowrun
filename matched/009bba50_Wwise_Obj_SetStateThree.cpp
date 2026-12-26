// STATUS: MATCH
// DOES: [Audio] Sets +0xa8 of the object to 3; used by Wwise_Media_LoadAndInit.
struct GameTypeRounds_Obj {
    char pad_0[0xa8];
    int field_a8;
    void vf27(void);
};
// FUNCTION: 009bba50
void GameTypeRounds_Obj::vf27(void) {
    field_a8 = 3;
}
