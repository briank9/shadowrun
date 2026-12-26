// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns 1 when mark 1 of a sound is set: its state still has to be acted on.
// NAME: XuiSoundIsUpdatePending
extern int g_lookupKey;
int __stdcall FUN_00b75b31(int param, int key);
int __stdcall Resource_GetByHandle(int handle, int* out);

// FUNCTION: 00b98de1
int __stdcall Query_ElementFlagSet(int param_1)
{
    int r = 0;
    if (param_1 != 0) {
        int h = FUN_00b75b31(param_1, g_lookupKey);
        if (h != 0) {
            int hr = Resource_GetByHandle(h, &param_1);
            if (hr >= 0) {
                unsigned v = *(unsigned*)(param_1 + 8);
                r = ((v) & 1) == 1;
            }
        }
    }
    return r;
}



