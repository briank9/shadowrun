// STATUS: 76.4% improved from 40.0% (52.7% on disk), 54B vs 55B; 3-arg static noinline callee matches eax=local_18, stack=param_2, and tail 020..031 verbatim (only &param_2 in ebx vs push eax differs without LTCG)
// FLAGS: /O1 /Gy /GS-
int __stdcall FUN_00b75ba6(int a, int* b);
int __stdcall Resource_InvokeChainForHandle(int h);
extern void __stdcall helper(int*, int*, int);
static __declspec(noinline) void __stdcall Obj_ResetAndStore_4(int* p, int* q, int v) {
    p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; p[4] = 0;
    helper(p, q, v);
}

// FUNCTION: 0x00b98cb5
int __stdcall Query_InvokeChainWithStringValue(int param_1, int param_2)
{
    int uVar1 = 0x80070057;
    if (param_1 != 0) {
        int local_18[5];
        Obj_ResetAndStore_4(local_18, &param_2, param_2);
        uVar1 = FUN_00b75ba6(param_1, local_18);
        uVar1 = Resource_InvokeChainForHandle(uVar1);
    }
    return uVar1;
}
