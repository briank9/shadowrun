// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls 00b73f41 with the second argument and returns its result; its address is used by XuiClass_RegisterLabelAndControl.
// NAME: Xui_Call_00b73f41
struct Obj {
    int Method(int a);
};

// FUNCTION: 00b76126
int __stdcall FUN_00b76126(int unused, int a, Obj* obj) {
    return obj->Method(a);
}
