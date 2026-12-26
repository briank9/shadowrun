// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Stores a colour (type 6), given as four bytes, as a property value.
// NAME: XuiValue_SetColorBytes
void __stdcall Variant_ResetHandle(int* p);

// FUNCTION: 00b85d70
void __stdcall Variant_SetTypeSixPacked(int* param_1, unsigned char param_2, unsigned char param_3,
                                        unsigned char param_4, unsigned char param_5) {
  Variant_ResetHandle(param_1);
  *param_1 = 6;
  unsigned int packed = param_2;
  packed = (packed << 8) | param_3;
  packed = (packed << 8) | param_4;
  packed = (packed << 8) | param_5;
  param_1[1] = packed;
}
