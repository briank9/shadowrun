// STATUS: 25.9% original computes dst first and spills the float through [esp+0xc]; ours uses a different register order and no spill
// Pack_SelectTwoBitValue: plain __cdecl with four int args (ret). Reads a 2-bit code from a packed byte row
// (row = p3 + p1*0x40), then copies one of two floats (row + sel*0x14 + 4 or + 8) into dst[sel] where
// dst = p4 + p1*0x20 (float slot at +0x10 + sel*4).
// FUNCTION: 00bebcd0
void Pack_SelectTwoBitValue(int param_1, int param_2, int param_3, int param_4) {
  unsigned char* dst = (unsigned char*)(param_1 * 0x20 + param_4);
  unsigned char* row = (unsigned char*)(param_1 * 0x40 + param_3);
  float v;
  if (((row[0] >> (param_2 * 2)) & 3) == 1) {
    v = *(float*)(row + param_2 * 0x14 + 4);
  } else {
    v = *(float*)(row + param_2 * 0x14 + 8);
  }
  *(float*)(dst + 0x10 + param_2 * 4) = v;
}
