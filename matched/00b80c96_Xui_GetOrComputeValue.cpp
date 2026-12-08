// STATUS: MATCH
// FLAGS: /O1 /Gy
extern int DAT_019871f4;
int __stdcall Lookup_ResolveHandleToValue(int h, int t);
void __stdcall Audio_AcquireVoiceSlot(int a, float b, int c, int d, int* e);

// FUNCTION: 00b80c96
int __stdcall Xui_GetOrComputeValue(int param_1)
{
    int r = Lookup_ResolveHandleToValue(param_1, DAT_019871f4);
    if (r != 0) {
        int* p = (int*)(r + 0x14);
        if (*p == 0) {
            Audio_AcquireVoiceSlot(*(int*)(r + 0x10), *(float*)(r + 0xc),
                                   *(int*)(r + 0x18), 0, p);
        }
        r = *p;
    }
    return r;
}
