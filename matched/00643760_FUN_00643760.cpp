// STATUS: MATCH (automatch: twin of 004e8df0)
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_00643760(int v);
};
// FUNCTION: 00643760
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_00643760(int v) {
    value = v;
    return this;
}
