// STATUS: MATCH
// DOES: [Menus] Writes the given value to the byte at offset 0x12dc of the object; used by sr::XUIDoubleIntCommand::Execute.
struct FUN_0068ce40_Obj {
    char pad_0[0x12dc];
    unsigned char field_12dc;
    void SetField12DC(unsigned char v);
};

// FUNCTION: 0068ce40
void FUN_0068ce40_Obj::SetField12DC(unsigned char v) {
    field_12dc = v;
}
