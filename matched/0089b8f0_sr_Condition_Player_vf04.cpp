// STATUS: MATCH
// DOES: [Shared] Sets the byte at offset 0x6c of the object to zero and copies the byte at offset 0x20 of the object to offset 0x21 of the object.
struct Condition_Player {
    char pad_0[0x1c];
    unsigned char field_20;
    unsigned char field_21;
    char pad_22[0x4a];
    unsigned char field_6c;
    virtual void vf04();
};

// FUNCTION: 0089b8f0
void Condition_Player::vf04() {
    unsigned char b = field_20;
    field_6c = 0;
    field_21 = b;
}
