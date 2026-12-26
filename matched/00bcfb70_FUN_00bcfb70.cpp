// STATUS: MATCH
// DOES: [Image] Turns a colour value from 0 to 1 into 0 to 255.
// NAME: Color_FloatToByte
// FUNCTION: 00bcfb70
int __cdecl Scale255_00bcfb70(float x) {
  return (int)((double)x * 255.0);
}
