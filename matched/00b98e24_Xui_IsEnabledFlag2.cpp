// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns 1 when mark 2 of a sound is set. Probably: the sound file does not depend on the path of the scene.
// NAME: XuiSoundHasMark2
extern int g_lookupKey;
int __stdcall FUN_00b75b31(int param, int key);
int __stdcall Resource_GetByHandle(int handle, int* out);

// FUNCTION: 00b98e24
int __stdcall Xui_IsEnabledFlag2(int param_1)
{
    int r = 0;
    if (param_1 != 0) {
        int h = FUN_00b75b31(param_1, g_lookupKey);
        if (h != 0) {
            int hr = Resource_GetByHandle(h, &param_1);
            if (hr >= 0) {
                unsigned v = *(unsigned*)(param_1 + 8);
                r = ((v) & 2) == 2;
            }
        }
    }
    return r;
}



