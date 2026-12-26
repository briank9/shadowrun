// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Param_ApplyTypedValue (00b8b255) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterVisualElementClasses.
// NAME: Xui_Call_Param_ApplyTypedValue
struct Obj {
    int Method(int a);
};

// FUNCTION: 00b76172
int __stdcall FUN_00b76172(int unused, int a, Obj* obj) {
    return obj->Method(a);
}
