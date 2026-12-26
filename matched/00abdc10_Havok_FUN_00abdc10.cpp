// STATUS: MATCH (unlisted_2878: byte store, returns this)
// DOES: [Physics] Stores the low byte of the argument at +0x00 and returns the object.
// NAME: Havok_Obj_Init_00abdc10
struct Set_Byte_Obj {
    char value;
    Set_Byte_Obj* Havok_FUN_00abdc10(char v);
};
// FUNCTION: 00abdc10
Set_Byte_Obj* Set_Byte_Obj::Havok_FUN_00abdc10(char v) {
    value = v;
    return this;
}
