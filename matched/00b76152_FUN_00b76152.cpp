// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Obj_DispatchMessageType (00b95504) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterFigureClass.
// NAME: Xui_Call_Obj_DispatchMessageType
struct Obj {
    int Method(int a);
};

// FUNCTION: 00b76152
int __stdcall FUN_00b76152(int unused, int a, Obj* obj) {
    return obj->Method(a);
}
