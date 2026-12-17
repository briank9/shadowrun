// STATUS: MATCH (automatch: twin of 004e8df0)
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_009168f0(int v);
};
// FUNCTION: 009168f0
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_009168f0(int v) {
    value = v;
    return this;
}
