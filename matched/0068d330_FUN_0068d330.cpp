// STATUS: MATCH (automatch: twin of 004e8df0)
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_0068d330(int v);
};
// FUNCTION: 0068d330
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_0068d330(int v) {
    value = v;
    return this;
}
