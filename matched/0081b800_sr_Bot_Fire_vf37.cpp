// STATUS: MATCH
// DOES: [AI] Ends shooting: lets go of the trigger and lets the bot walk normally again.
// NAME: sr::Bot_Fire::Leave
// FUNCTION: 0081b800
struct State {
    void vf37();
};
struct Sub {
    void Obj_UpdateTimeoutFlag();
};
struct Target {
    char pad_0[0x1cc];
    unsigned char field_1cc;
    char pad_1cd[0xb];
    Sub* field_1d8;
};
struct Table {
    Target* Table_LookupByLow16B();
};
struct Bot_Fire {
    char pad_0[0x20];
    Table tbl_20;
    char pad_21[7];
    unsigned char field_28;
    char pad_29[0x7c - 0x29];
    unsigned int field_7c;
    void vf37();
};
void Bot_Fire::vf37() {
    if (field_28 != 0) {
        ((State*)this)->vf37();
        Target* t = tbl_20.Table_LookupByLow16B();
        Sub* s = t->field_1d8;
        t->field_1cc = 1;
        s->Obj_UpdateTimeoutFlag();
        field_7c = 0;
    }
}
