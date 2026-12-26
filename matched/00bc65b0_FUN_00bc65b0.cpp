// STATUS: MATCH (automatch: twin of 004e8df0)
// DOES: [Core] Stores the argument at +0x00 and returns the object.
// NAME: Obj_Init_00bc65b0
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_00bc65b0(int v);
};
// FUNCTION: 00bc65b0
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_00bc65b0(int v) {
    value = v;
    return this;
}
