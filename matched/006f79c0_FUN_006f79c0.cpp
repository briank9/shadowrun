// STATUS: MATCH (automatch: twin of 004e8df0)
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_006f79c0(int v);
};
// FUNCTION: 006f79c0
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_006f79c0(int v) {
    value = v;
    return this;
}
