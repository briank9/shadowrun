// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall Variant_ResetHandle(int* p);

// FUNCTION: 00b85d54
void __stdcall Variant_SetTypeSixValue(int* param_1, int param_2) {
  Variant_ResetHandle(param_1);
  *param_1 = 6;
  param_1[1] = param_2;
}
