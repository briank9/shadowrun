// STATUS: 27.5% float max selector: x87 fcompp chain returning a bit mask; register/flags shape not reproduced
// FLAGS: /O2 /Gy
// FUNCTION: 00afcd10
unsigned __fastcall Pick(const float* v, int* out) {
  int idx;
  unsigned bit;
  if (v[0] < v[1]) { idx = 1; bit = 0x40; } else { idx = 0; bit = 0x80; }
  if (v[2] < v[idx]) { *out = 2; return 0x20; }
  *out = idx;
  return bit;
}
