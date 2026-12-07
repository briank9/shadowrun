// STATUS: 47.1% first call takes eax=&local plus stack args (register-ABI callee, original also saves ebx and loads lea ebx,[ebp+8]); ours is plain stdcall
// FLAGS: /O1 /Oy- /Gy /GS-
// FUNCTION: 00b7e4ff
void __stdcall Obj_ResetAndStoreParam(int a2, int h);
void __stdcall Resource_InvokeChainForHandle(int h, void* buf);

struct XuiApplyObj {
    char pad_0[0x18];
    int handle;
};

void __stdcall Xui_ApplyAndRelease(int param_1, int param_2) {
    char local_18[20];
    XuiApplyObj* o = (XuiApplyObj*)param_1;
    if (o->handle != 0) {
        Obj_ResetAndStoreParam(param_2, o->handle);
        Resource_InvokeChainForHandle(o->handle, local_18);
    }
}
