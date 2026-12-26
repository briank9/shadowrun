// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Stores the brightness curve (gamma) in the description of a PNG picture.
// NAME: png_set_gAMA
// FUNCTION: 00bb3cb2
void __stdcall Obj_SetFlagAndValue(int param_1, unsigned* param_2, double param_3) {
  if (param_1 != 0 && param_2 != 0) {
    param_2[2] = param_2[2] | 1;
    *(float*)((char*)param_2 + 0x28) = (float)param_3;
  }
}
