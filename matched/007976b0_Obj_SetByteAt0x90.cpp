// STATUS: MATCH
// DOES: [Core] Writes the given value to the byte at offset 0x90 of the object; used by PlayerProfiles_ApplySettings and sr::humanPlayer::LoadControlsManager.
struct Obj_SetByteAt0x90_Obj {
    char pad_0[0x90];
    unsigned char field_0x90;
    void SetByte90(unsigned char v);
};

// FUNCTION: 007976b0
void Obj_SetByteAt0x90_Obj::SetByte90(unsigned char v) {
    field_0x90 = v;
}
