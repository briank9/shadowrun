// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Wrap_PropApplyByTypeB (00b924c5) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterControlClasses.
// NAME: Xui_Call_Wrap_PropApplyByTypeB
struct Obj {
    int Method(int a);
};

// FUNCTION: 00b761df
int __stdcall FUN_00b761df(int unused, int a, Obj* obj) {
    return obj->Method(a);
}
