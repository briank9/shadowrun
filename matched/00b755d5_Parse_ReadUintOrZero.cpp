// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns the first value of the entry behind a menu handle, or 0 when it is not valid.
// NAME: XuiHandle_GetClassOrZero_00b755d5
// Parse_ReadUintOrZero: value = Handle_ResolveStatus(arg, &arg); if result < 0 return 0 else return arg
int __stdcall Handle_ResolveStatus(int h, int* out);

// FUNCTION: 00b755d5
int __stdcall Parse_ReadUintOrZero(int param_1) {
  int r = Handle_ResolveStatus(param_1, &param_1);
  if (r < 0) {
    return 0;
  }
  return param_1;
}
