// STATUS: MATCH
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
