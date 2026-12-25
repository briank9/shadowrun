// STATUS: MATCH
// DOES: [Core] Sets the handle to 0xff, the value for none.
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* Class_SetHandle(int v);
    Class_SetHandle_Obj* FUN_0059d600();
};
// FUNCTION: 0059d600
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_0059d600() {
    return Class_SetHandle(0xff);
}
