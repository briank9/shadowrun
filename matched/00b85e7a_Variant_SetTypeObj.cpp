// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall Variant_ResetHandle(int* p);

// FUNCTION: 00b85e7a
void __stdcall Variant_SetTypeObj(int* param_1, int param_2) {
  Variant_ResetHandle(param_1);
  *param_1 = 9;
  param_1[1] = param_2;
}
