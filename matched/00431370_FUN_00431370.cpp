// STATUS: MATCH (automatch: twin of 004e8df0)
// DOES: [Shared] Stores the given value at offset 0 of the object and returns the object.
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* FUN_00431370(int v);
};
// FUNCTION: 00431370
Class_SetHandle_Obj* Class_SetHandle_Obj::FUN_00431370(int v) {
    value = v;
    return this;
}
