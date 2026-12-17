// STATUS: MATCH (unlisted_2878 and 2879: byte store, returns this)
struct Set_Byte_Obj {
    char value;
    Set_Byte_Obj* Havok_FUN_00ad4ba0(char v);
};
// FUNCTION: 00ad4ba0
Set_Byte_Obj* Set_Byte_Obj::Havok_FUN_00ad4ba0(char v) {
    value = v;
    return this;
}
