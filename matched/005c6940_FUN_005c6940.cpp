// STATUS: MATCH (automatch: twin of 004e8df0)
// DOES: [Shared] Stores the given value at offset 0 of the object and returns the object.
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_005c6940(int v);
};
// FUNCTION: 005c6940
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_005c6940(int v) {
    value = v;
    return this;
}
