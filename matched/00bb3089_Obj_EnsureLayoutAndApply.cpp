// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 00bb3089 ?Obj_EnsureLayoutAndApply@@YGXIGHI@Z

int __stdcall Layout_ComputeScreenRect(int obj, unsigned int a);
void __stdcall Table_LoadAndApplyEntry(int obj, unsigned int a, int b, unsigned int c);

void __stdcall Obj_EnsureLayoutAndApply(unsigned int param_1, unsigned short param_2, int param_3, unsigned int param_4)
{
    if (*(int*)(param_3 + 0x1c) == 0) {
        if (Layout_ComputeScreenRect(param_3, param_1) < 0) {
            return;
        }
    }
    Table_LoadAndApplyEntry(param_3, param_1, param_2, param_4);
}
