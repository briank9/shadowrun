// STATUS: MATCH (automatch: twin of 004e8df0)
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_005d6910(int v);
};
// FUNCTION: 005d6910
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_005d6910(int v) {
    value = v;
    return this;
}
