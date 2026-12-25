// STATUS: MATCH
// DOES: [Core] Stores the given value at offset 0x184 of the object; used by PlayerProfiles_ApplySettings and sr::humanPlayer::LoadControlsManager.
struct FUN_007976f0_Obj {
    char pad_0[0x184];
    int field_0x184;
    void SetField184(int v);
};

// FUNCTION: 007976f0
void FUN_007976f0_Obj::SetField184(int v) {
    field_0x184 = v;
}
