// STATUS: MATCH (automatch: twin of 004e8df0)
// DOES: [Physics] Stores the argument at +0x00 and returns the object.
// NAME: Havok_Obj_Init_00b49b10
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* Havok_FUN_00b49b10(int v);
};
// FUNCTION: 00b49b10
Class_SetHandle_Obj* Class_SetHandle_Obj::Havok_FUN_00b49b10(int v) {
    value = v;
    return this;
}
