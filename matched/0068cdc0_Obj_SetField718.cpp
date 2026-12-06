// STATUS: MATCH
struct Obj_SetField718_Obj {
    char pad_0[0x718];
    int field_718;
    void SetField718(int v);
};

// FUNCTION: 0068cdc0
void Obj_SetField718_Obj::SetField718(int v) {
    field_718 = v;
}
