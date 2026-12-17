// STATUS: MATCH (automatch: twin of 004e8df0)
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_005f2980(int v);
};
// FUNCTION: 005f2980
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_005f2980(int v) {
    value = v;
    return this;
}
