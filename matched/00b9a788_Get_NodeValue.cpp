// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Hands out the number of a property of a loaded element.
// NAME: XuiProperty_GetFloat
// FUNCTION: 00b9a788
void __stdcall Get_NodeValue(unsigned char* param_1, float* param_2) {
  if (param_1[0] & 8) {
    *param_2 = *(float*)(*(char**)(param_1 + 8) + 4);
  } else {
    *param_2 = *(float*)(param_1 + 8);
  }
}
