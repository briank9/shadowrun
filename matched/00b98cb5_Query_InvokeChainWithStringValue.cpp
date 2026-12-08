// STATUS: 52.7% callee Obj_ResetAndStore_4 convention differs (orig: ptr in eax, value on stack)
// FLAGS: /O1 /Gy /GS-
int __stdcall FUN_00b75ba6(int a, int* b);
int __stdcall Resource_InvokeChainForHandle(int h);
static __declspec(noinline) void Obj_ResetAndStore_4(int* p, int v) { *p = v; }

// FUNCTION: 00b98cb5
int __stdcall Query_InvokeChainWithStringValue(int param_1, int param_2)
{
    int uVar1 = 0x80070057;
    if (param_1 != 0) {
        int local_18[5];
        int* puVar2 = local_18;
        Obj_ResetAndStore_4(puVar2, param_2);
        uVar1 = FUN_00b75ba6(param_1, puVar2);
        uVar1 = Resource_InvokeChainForHandle(uVar1);
    }
    return uVar1;
}
