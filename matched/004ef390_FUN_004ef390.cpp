// STATUS: MATCH (automatch: twin of 004e8df0)
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_004ef390(int v);
};
// FUNCTION: 004ef390
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_004ef390(int v) {
    value = v;
    return this;
}
