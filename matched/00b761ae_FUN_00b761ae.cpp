// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Msg_HandleTypedRequest (00b8acb1) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterControlClasses.
// NAME: Xui_Call_Msg_HandleTypedRequest
struct Obj {
    int Method(int a);
};

// FUNCTION: 00b761ae
int __stdcall FUN_00b761ae(int unused, int a, Obj* obj) {
    return obj->Method(a);
}
