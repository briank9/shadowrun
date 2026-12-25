// STATUS: MATCH
// NAME: Adept::JointElement::GetPlacement2
// DOES: [Animation] Returns the placement of a joint from the second table of its skeleton (offset 0x258), or its own one at offset 0xf0 for the root.
struct EntrySub {
    char pad_0[0x258];
    int field_258;
};
struct EntryRows {
    char pad_0[0xf0];
    char pad_1[0x184 - 0xf0];
    int field_184;
    char pad_2[0x1c4 - 0x188];
    EntrySub* sub_1c4;
    int GetCurrentSlot();
};
// FUNCTION: 00518240
int EntryRows::GetCurrentSlot() {
    if (field_184 == 0) {
        return (int)((char*)this + 0xf0);
    }
    return field_184 * 0x30 + sub_1c4->field_258;
}
