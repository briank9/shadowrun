// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Obj_HandleMessageWithTls (00b9011f) on the third argument with the second argument and returns its result; its address is used by XuiControl_RegisterClass.
// NAME: Xui_Call_Obj_HandleMessageWithTls
struct Obj {
    int Method(int a);
};

// FUNCTION: 00b76162
int __stdcall FUN_00b76162(int unused, int a, Obj* obj) {
    return obj->Method(a);
}
