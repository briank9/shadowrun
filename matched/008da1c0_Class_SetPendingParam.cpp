// STATUS: MATCH
// DOES: [Magic] Sets the byte at offset 0x341 of the object to 1 and stores the given value at offset 0xa8 of the object; used by StrangleLimit_Add.
struct Class {
    char pad_0[0xa8];
    float field_a8;
    char pad_ac[0x341 - 0xac];
    unsigned char flag_341;
    void SetPendingParam(float v);
};
// FUNCTION: 008da1c0
void Class::SetPendingParam(float v) {
    flag_341 = 1;
    field_a8 = v;
}
