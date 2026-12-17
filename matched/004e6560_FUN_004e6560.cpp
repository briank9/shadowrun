// STATUS: MATCH (automatch: twin of 004e8df0)
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_004e6560(int v);
};
// FUNCTION: 004e6560
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_004e6560(int v) {
    value = v;
    return this;
}
