// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns the value at +0x80 of an image element (use not known).
// NAME: XuiImage_GetState80_00b81b05
extern int DAT_01987224;
int __stdcall FUN_00b75b31(int a, int b);
void __stdcall Resource_GetByHandle(int handle, int* out);

// FUNCTION: 00b81b05
int __stdcall Xui_GetProp80(int param_1)
{
  int iVar1 = FUN_00b75b31(param_1, DAT_01987224);
  if (iVar1 == 0)
    return 0x8030000a;
  Resource_GetByHandle(iVar1, &param_1);
  return *(int*)(param_1 + 0x80);
}
