// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Asks a sound for its volume in decibels (message 0x7F9), or 0.
// NAME: XuiSoundGetVolume

static __declspec(noinline) void __stdcall Rec_InitTag7F9Zeroed(float* out, unsigned int* buf)
{
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    buf[3] = 0;
    buf[4] = 0;
    *out = 0.0f;
}

int __stdcall FUN_00b75ba6(int param, unsigned int* buf);
int __stdcall Resource_InvokeChainForHandle(int handle);

// FUNCTION: 00b98d26
float __stdcall Getter_FloatFromHandle(int param_1)
{
    float result = 0.0f;
    if (param_1 != 0) {
        float value;
        unsigned int buf[5];
        Rec_InitTag7F9Zeroed(&value, buf);
        int handle = FUN_00b75ba6(param_1, buf);
        int r = Resource_InvokeChainForHandle(handle);
        if (r >= 0) {
            result = value;
        }
    }
    return result;
}
