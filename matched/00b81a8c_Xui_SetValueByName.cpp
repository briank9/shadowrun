// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Gives an image element a new file path.
// NAME: XuiImageSetPath
int __stdcall FUN_00b75b31(unsigned int v, unsigned int tbl);
int __stdcall Resource_GetByHandle(unsigned int h, unsigned int* out);
struct XuiObj {
    unsigned int SetDirtyAndAssignName(unsigned int v);
};
extern unsigned int DAT_01987224;

// FUNCTION: 00b81a8c
unsigned int __stdcall Xui_SetValueByName(unsigned int param_1, unsigned int param_2)
{
    unsigned int r;
    int h = FUN_00b75b31(param_1, DAT_01987224);
    if (h == 0) {
        r = 0x8030000a;
    } else {
        Resource_GetByHandle(h, &param_1);
        r = ((XuiObj*)param_1)->SetDirtyAndAssignName(param_2);
    }
    return r;
}
