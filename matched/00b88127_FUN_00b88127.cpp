// STATUS: MATCH (automatch: twin of 004e8df0)
// DOES: [UI] Stores the argument at +0x00 and returns the object.
// NAME: Xui_Obj_Init_00b88127
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_00b88127(int v);
};
// FUNCTION: 00b88127
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_00b88127(int v) {
    value = v;
    return this;
}
