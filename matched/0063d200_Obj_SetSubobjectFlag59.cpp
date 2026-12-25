// STATUS: MATCH
// DOES: [Network] Writes the given value to the byte at offset 0x59 of the object behind the pointer at offset 0xa94; does nothing when the 32-bit value at offset 0xa94 of the object is zero.
// FUNCTION: 0063d200
struct Sub59 {
    char pad_0[0x59];
    char flag_59;
};

struct Holder {
    char pad_0[0xa94];
    Sub59* sub_a94;
    void Obj_SetSubobjectFlag59(char v);
};

void Holder::Obj_SetSubobjectFlag59(char v) {
    if (sub_a94 != 0) {
        sub_a94->flag_59 = v;
    }
}
