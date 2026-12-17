// STATUS: MATCH (automatch: twin of 004e8df0)
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_00743e70(int v);
};
// FUNCTION: 00743e70
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_00743e70(int v) {
    value = v;
    return this;
}
