// FUNCTION: 00b87584
// FLAGS: /O1 /Oy- /Gy
int __stdcall Resource_LoadFromUrl(int a, void** out, int flag);
int __stdcall Serial_ReadSizedBlock(void* obj, void** out, int arg);
void __stdcall Obj_CallLockedVirtual(void* obj);
int __stdcall Resource_ReadBlockViaLoad(int param_1, void** param_2, int param_3) {
  void** out = param_2;
  *param_2 = 0;
  int hr = Resource_LoadFromUrl(param_1, (void**)&param_2, 0);
  if (hr >= 0) {
    hr = Serial_ReadSizedBlock(param_2, out, param_3);
    Obj_CallLockedVirtual(param_2);
  }
  return hr;
}
