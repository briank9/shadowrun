// STATUS: MATCH
struct Condition_Weapon {
    char pad_0[0x1c];
    unsigned char field_20;
    unsigned char field_21;
    char pad_22[0x4e];
    unsigned char field_70;
    virtual void vf04();
};

// FUNCTION: 0089bd80
void Condition_Weapon::vf04() {
    unsigned char b = field_20;
    field_70 = 0;
    field_21 = b;
}
