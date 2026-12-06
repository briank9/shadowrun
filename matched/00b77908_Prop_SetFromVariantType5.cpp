// STATUS: 64.6% (/O1 /Oy- frame ok); success path: original reloads param_2 from the stack after the flag OR and keeps the value in ecx, ours reuses eax; sub-branch layout also differs
// FLAGS: /O1 /Oy- /Gy
int __stdcall Resource_GetByHandle(int handle, int* out);
int __stdcall WStr_AssignAlloc(void* dst, int value);

// FUNCTION: 00b77908
int __stdcall Prop_SetFromVariantType5(int param_1, int param_2, int* param_3) {
  int hr = Resource_GetByHandle(param_2, &param_2);
  if (hr < 0) {
    return hr;
  }
  if (param_2 != 0 && *param_3 == 5) {
    int value = param_3[1];
    *(unsigned int*)(param_2 + 4) |= 1;
    return WStr_AssignAlloc((void*)(param_2 + 8), value);
  }
  return 0x80070057;
}
