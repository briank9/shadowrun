// STATUS: MATCH
// DOES: [Player] Sets the byte at offset 0x340 of the object to 1 and stores the given value at offset 0xa8 of the object; used by sr::srPlayer::SetAbandoned.
struct Class {
    char pad_0[0xa8];
    float field_a8;
    char pad_ac[0x340 - 0xac];
    unsigned char flag_340;
    void SetFlag340AndParam(float v);
};
// FUNCTION: 008da1a0
void Class::SetFlag340AndParam(float v) {
    flag_340 = 1;
    field_a8 = v;
}
