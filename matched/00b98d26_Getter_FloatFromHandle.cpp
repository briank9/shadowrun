// STATUS: 55.4% helper Rec_InitTag7F9Zeroed takes buf in eax and &value on the stack with ret 4 in the original (ours: cdecl pop ecx); float result via x87
// FLAGS: /O1 /Gy

static __declspec(noinline) void Rec_InitTag7F9Zeroed(float* out, unsigned int* buf)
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
