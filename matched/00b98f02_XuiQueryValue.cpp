// STATUS: 85.2% frame/call order right; ret path: original does jl to a shared xor eax block, ours stores 0 to local
// FLAGS: /O1 /Gy
int __stdcall Xui_IsEnabledFlag2(unsigned);
long __stdcall Path_ResolveOrAssign(unsigned* out, unsigned a, unsigned b);

// FUNCTION: 00b98f02
unsigned __stdcall XuiQueryValue(unsigned param_1, unsigned param_2)
{
    unsigned local_8 = 0;
    int iVar1 = Xui_IsEnabledFlag2(param_1);
    if (iVar1 != 0) {
        param_1 = 0;
    }
    iVar1 = Path_ResolveOrAssign(&local_8, param_1, param_2);
    if (iVar1 < 0) {
        local_8 = 0;
    }
    return local_8;
}
