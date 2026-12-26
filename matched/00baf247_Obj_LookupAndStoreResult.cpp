// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Hands out how far the pen moves for a character of a sized font; an error is kept in the object.
// NAME: XuiFontSurface_GetAdvance
int __stdcall Obj_QueryAlignedBlockCount(int a, int b, int c, int* d);

struct Obj {
    int res_0;
    int field_4;
    int LookupAndStoreResult(int param_1, int param_2, int* param_3);
};

// FUNCTION: 00baf247
int Obj::LookupAndStoreResult(int param_1, int param_2, int* param_3)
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
    return iVar1;
}
