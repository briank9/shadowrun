// STATUS: 39.2% frame and call targets match; original loads param_2 into ecx and tests it, ours compares memory directly
// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 00b7712c
int __stdcall Resource_GetByHandle(int h, int* out);
void __stdcall FwdTypeTwo(int v);

int __stdcall Prop_ClampAndFormatTag2(int param_1, int param_2, int* param_3) {
    int ret;
    Resource_GetByHandle(param_2, &param_2);
    int h = param_2;
    if (h == 0 || *param_3 != 2) {
        ret = 0x80070057;
    } else {
        FwdTypeTwo(param_3[1]);
        ret = 0;
    }
    return ret;
}
