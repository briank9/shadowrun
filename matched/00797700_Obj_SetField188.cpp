// STATUS: MATCH
// DOES: [Core] Stores the given value at offset 0x188 of the object; used by PlayerProfiles_ApplySettings and sr::humanPlayer::LoadControlsManager.
struct Obj_SetField188_Obj {
    char pad_0[0x188];
    int field_0x188;
    void SetField188(int v);
};

// FUNCTION: 00797700
void Obj_SetField188_Obj::SetField188(int v) {
    field_0x188 = v;
}
