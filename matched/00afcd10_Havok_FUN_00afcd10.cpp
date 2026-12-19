// STATUS: 27.5% baseline verified (3 variants tested: 6.6-24.6%)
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
