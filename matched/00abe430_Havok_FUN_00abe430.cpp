// STATUS: MATCH (automatch: twin of 004e8df0)
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* Havok_FUN_00abe430(int v);
};
// FUNCTION: 00abe430
Class_SetHandle_Obj* Class_SetHandle_Obj::Havok_FUN_00abe430(int v) {
    value = v;
    return this;
}
