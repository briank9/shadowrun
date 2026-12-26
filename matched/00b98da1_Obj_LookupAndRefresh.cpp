// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Lets the sound with the given handle act on its state at the next chance.
// NAME: XuiSoundUpdate

extern int g_lookupKey;

int __stdcall FUN_00b75b31(int param, int key);
int __stdcall Resource_GetByHandle(int handle, int* out);

struct LookupObj {
    void Class_InitOnceGuard();
};

// FUNCTION: 00b98da1
int __stdcall Obj_LookupAndRefresh(int param_1)
{
    int hr = 0x80070057;
    if (param_1 != 0) {
        int h = FUN_00b75b31(param_1, g_lookupKey);
        if (h != 0) {
            hr = Resource_GetByHandle(h, &param_1);
            if (hr >= 0) {
                ((LookupObj*)param_1)->Class_InitOnceGuard();
            }
        }
    }
    return hr;
}
