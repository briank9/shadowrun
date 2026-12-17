// STATUS: MATCH (unlisted_2878: byte store, returns this)
struct Set_Byte_Obj {
    char value;
    Set_Byte_Obj* Havok_FUN_00abdc10(char v);
};
// FUNCTION: 00abdc10
Set_Byte_Obj* Set_Byte_Obj::Havok_FUN_00abdc10(char v) {
    value = v;
    return this;
}
