// STATUS: MATCH (automatch: twin of 004e8df0)
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_00973360(int v);
};
// FUNCTION: 00973360
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_00973360(int v) {
    value = v;
    return this;
}
