// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Obj_DispatchMessageCodes (00b958d8) on the third argument with the second argument and returns its result; its address is used by Xui_ClassLookupScene.
// NAME: Xui_Call_Obj_DispatchMessageCodes
struct Obj {
    int Method(int a);
};

// FUNCTION: 00b76182
int __stdcall FUN_00b76182(int unused, int a, Obj* obj) {
    return obj->Method(a);
}
