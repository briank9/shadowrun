// STATUS: 94.4% last diff: register choice for param_3 store (ours eax/ecx, original ecx/edx)
// FLAGS: /O1 /Gy
int __stdcall Obj_QueryAlignedBlockCount(int a, int b, int c, int* d);

struct Obj {
    int res_0;
    int field_4;
    // FUNCTION: 00baf247
    void LookupAndStoreResult(int param_1, int param_2, int* param_3);
};

// FUNCTION: 00baf247
void Obj::LookupAndStoreResult(int param_1, int param_2, int* param_3)
{
    int iVar1 = Obj_QueryAlignedBlockCount(field_4, param_1, *(int*)(param_2 + 4), &param_2);
    if (iVar1 != 0) {
        res_0 = iVar1;
    } else {
        iVar1 = 0;
    }
    if (iVar1 == 0) {
        *param_3 = param_2;
    }
}
