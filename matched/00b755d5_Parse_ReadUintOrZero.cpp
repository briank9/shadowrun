// STATUS: 24.2% original calls with [ebp+8] pushed directly (no ecx copy) and merges the returns; ours branches differently
// FLAGS: /O2 /Oy- /Gy
// Parse_ReadUintOrZero: value = Handle_ResolveStatus(arg, &arg); if result < 0 return 0 else return arg
int __stdcall Handle_ResolveStatus(int h, int* out);

// FUNCTION: 00b755d5
int __stdcall Parse_ReadUintOrZero(int param_1) {
  int r = Handle_ResolveStatus(param_1, &param_1);
  if (r < 0) {
    param_1 = 0;
  }
  return param_1;
}
