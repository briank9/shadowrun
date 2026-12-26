// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] If the argument equals 1, returns 8; otherwise if the argument equals 2, returns 16; otherwise returns 0; used by Input_TranslateMouseMessage.
// Maps size code 1 to 8 and code 2 to 16; anything else gives 0.
// FUNCTION: 00b858d3
int __stdcall Map_SizeCodeToBits(int code) {
  if (code == 1) {
    return 8;
  }
  if (code == 2) {
    return 16;
  }
  return 0;
}
