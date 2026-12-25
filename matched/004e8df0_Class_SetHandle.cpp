// STATUS: MATCH
// DOES: [Core] Stores the given value at offset 0 of the object and returns the object.
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* Class_SetHandle(int v);
};
// FUNCTION: 0x004e8df0
Class_SetHandle_Obj* Class_SetHandle_Obj::Class_SetHandle(int v) {
    value = v;
    return this;
}
