// STATUS: MATCH
struct Obj {
    char pad_0[0x1a0];
    int field_1A0;
    char pad_1a4[0x559 - 0x1a4];
    char field_559;
    void Obj_ClearTransientFlags();
};

// FUNCTION: 005d1a90
void Obj::Obj_ClearTransientFlags() {
    field_1A0 = 0;
    field_559 = 0;
}
