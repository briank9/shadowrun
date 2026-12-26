// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Xui_OnEventMessage (00b8bc38) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterTextPresenterClass.
// NAME: Xui_Call_Xui_OnEventMessage
struct Obj {
    int Method(int a);
};

// FUNCTION: 00b7621d
int __stdcall FUN_00b7621d(int unused, int a, Obj* obj) {
    return obj->Method(a);
}
