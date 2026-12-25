// STATUS: MATCH
// DOES: [Network] Stores the given value at offset 0x718 of the object; used by Party_TickAndSendHive.
struct Obj_SetField718_Obj {
    char pad_0[0x718];
    int field_718;
    void SetField718(int v);
};

// FUNCTION: 0068cdc0
void Obj_SetField718_Obj::SetField718(int v) {
    field_718 = v;
}
