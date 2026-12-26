// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Tells whether a PNG file has the asked kinds of chunks.
// NAME: png_get_valid
// FUNCTION: 00bacc27
unsigned __stdcall Mask_AndFieldIfValid(int param_1, unsigned* param_2, unsigned param_3) {
  unsigned r;
  if (param_1 != 0 && param_2 != 0) {
    r = param_2[2] & param_3;
  } else {
    r = 0;
  }
  return r;
}
