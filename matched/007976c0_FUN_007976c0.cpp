// STATUS: MATCH
// DOES: [Input] Writes the given value to the byte at offset 0x91 of the object; used by sr::humanPlayer::LoadControlsManager.
struct FUN_007976c0_Obj {
    char pad_0[0x91];
    unsigned char field_0x91;
    void SetByte91(unsigned char v);
};

// FUNCTION: 007976c0
void FUN_007976c0_Obj::SetByte91(unsigned char v) {
    field_0x91 = v;
}
