// STATUS: MATCH (automatch: twin of 004e8df0)
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_00865a00(int v);
};
// FUNCTION: 00865a00
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_00865a00(int v) {
    value = v;
    return this;
}
