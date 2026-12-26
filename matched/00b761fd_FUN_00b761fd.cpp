// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Wrap_PropApplyByType (00b924b4) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterRadioButtonClass.
// NAME: Xui_Call_Wrap_PropApplyByType
struct Obj {
    int Method(int a);
};

// FUNCTION: 00b761fd
int __stdcall FUN_00b761fd(int unused, int a, Obj* obj) {
    return obj->Method(a);
}
