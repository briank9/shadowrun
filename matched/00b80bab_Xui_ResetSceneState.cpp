// FLAGS: /O1 /Oy- /Gy /GS-
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct XuiObj {
    void UpdateNormalStates(int* st);
};
extern int g_xuiRoot;
XuiObj* __stdcall Lookup_ResolveHandleToValue(int handle, int root);
// FUNCTION: 00b80bab
int __stdcall Xui_ResetSceneState(int handle) {
    XuiObj* obj = Lookup_ResolveHandleToValue(handle, g_xuiRoot);
    if (obj == 0)
        return 0x80300016;
    int st[4] = {0};
    obj->UpdateNormalStates(st);
    return 0;
}
