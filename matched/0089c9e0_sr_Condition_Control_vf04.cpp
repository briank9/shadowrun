// STATUS: MATCH
struct Condition_Player {
    char pad_0[0x1c];
    unsigned char field_20;
    unsigned char field_21;
    char pad_22[0x4a];
    unsigned char field_6c;
    virtual void vf04();
};

// FUNCTION: 0089c9e0
void Condition_Player::vf04() {
    unsigned char b = field_20;
    field_6c = 0;
    field_21 = b;
}
