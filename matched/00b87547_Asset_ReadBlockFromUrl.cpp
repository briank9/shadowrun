// STATUS: 27.0% original keeps the call result in edi and the saved out-pointer in esi (ours swaps them)
// FLAGS: /O1 /Oy- /Gy

int __stdcall Asset_ResolveMemorySectionUrl(unsigned url, void* out, unsigned flags);
int __stdcall Serial_ReadSizedBlock(void* obj, void* dst, unsigned size);
void __stdcall Obj_CallLockedVirtual(void* obj);

// FUNCTION: 00b87547
int __stdcall Asset_ReadBlockFromUrl(unsigned param_1, unsigned* param_2, unsigned param_3)
{
  unsigned* puVar1 = param_2;
  *param_2 = 0;
  int r = Asset_ResolveMemorySectionUrl(param_1, &param_2, 0);
  if (r >= 0) {
    r = Serial_ReadSizedBlock(param_2, puVar1, param_3);
    Obj_CallLockedVirtual(param_2);
  }
  return r;
}
