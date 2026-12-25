// STATUS: MATCH
// DOES: [Core] Stores the given value at offset 0x17c of the object; used by PlayerProfiles_ApplySettings and sr::humanPlayer::LoadControlsManager.
struct FUN_007976d0_Obj {
    char pad_0[0x17c];
    int field_0x17c;
    void SetField17C(int v);
};

// FUNCTION: 007976d0
void FUN_007976d0_Obj::SetField17C(int v) {
    field_0x17c = v;
}
