// STATUS: MATCH
// DOES: [Core] Stores the given value at offset 0x180 of the object; used by PlayerProfiles_ApplySettings and sr::humanPlayer::LoadControlsManager.
struct FUN_007976e0_Obj {
    char pad_0[0x180];
    int field_0x180;
    void SetField180(int v);
};

// FUNCTION: 007976e0
void FUN_007976e0_Obj::SetField180(int v) {
    field_0x180 = v;
}
