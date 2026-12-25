// STATUS: MATCH (automatch: twin of 004e8df0)
// DOES: [Shared] Stores the given value at offset 0 of the object and returns the object.
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_0085b980(int v);
};
// FUNCTION: 0085b980
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_0085b980(int v) {
    value = v;
    return this;
}
