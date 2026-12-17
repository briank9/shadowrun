// STATUS: MATCH (automatch: twin of 004e8df0)
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_0042c830(int v);
};
// FUNCTION: 0042c830
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_0042c830(int v) {
    value = v;
    return this;
}
