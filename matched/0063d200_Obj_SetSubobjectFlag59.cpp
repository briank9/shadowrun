// STATUS: MATCH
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
