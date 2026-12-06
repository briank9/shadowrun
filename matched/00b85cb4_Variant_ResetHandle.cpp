// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall SafeFree_Object(int p);

// FUNCTION: 00b85cb4
void __stdcall Variant_ResetHandle(int* param_1) {
  if (param_1[0] == 5) {
    SafeFree_Object(param_1[1]);
    param_1[1] = 0;
  }
  param_1[0] = 0;
}
