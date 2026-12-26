// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Msg_HandleXuiCode (00b8af53) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterControlClasses_00b7c1e2.
// NAME: Xui_Call_Msg_HandleXuiCode
struct Obj {
    int Method(int a);
};

// FUNCTION: 00b7620d
int __stdcall FUN_00b7620d(int unused, int a, Obj* obj) {
    return obj->Method(a);
}
