// STATUS: MATCH
// NAME: Adept::JointElement::GetPlacement1
// DOES: [Animation] Returns the placement of a joint from the first table of its skeleton (offset 0x250), or its own one at offset 0x90 for the root.
struct ClassSub {
    char pad_0[0x250];
    int field_250;
};
struct ClassRows {
    char pad_0[0x90];
    char pad_1[0x184 - 0x90];
    int field_184;
    char pad_2[0x1c4 - 0x188];
    ClassSub* sub_1c4;
    int GetCurrentRowPtr();
};
// FUNCTION: 00518210
int ClassRows::GetCurrentRowPtr() {
    if (field_184 == 0) {
        return (int)((char*)this + 0x90);
    }
    return field_184 * 0x30 + sub_1c4->field_250;
}
