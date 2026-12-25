// STATUS: MATCH
// NAME: Adept::JointElement::GetPlacement3
// DOES: [Animation] Returns the placement of a joint from the third table of its skeleton (offset 0x260), or its own one at offset 0xc0 for the root.
struct EntryPtrSub {
    char pad_0[0x260];
    int field_260;
};
struct EntryPtrRows {
    char pad_0[0xc0];
    char pad_1[0x184 - 0xc0];
    int field_184;
    char pad_2[0x1c4 - 0x188];
    EntryPtrSub* sub_1c4;
    int GetCurrentEntryPtr();
};
// FUNCTION: 00518270
int EntryPtrRows::GetCurrentEntryPtr() {
    if (field_184 == 0) {
        return (int)((char*)this + 0xc0);
    }
    return field_184 * 0x30 + sub_1c4->field_260;
}
