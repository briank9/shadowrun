// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Math] Finds the largest of three numbers; gives out its place and a bit for it.
// NAME: MaxAxis3_00afcd10
// FUNCTION: 00afcd10 ?Pick@@YAIPBMPAH@Z
static __declspec(noinline) unsigned Pick(const float* v, int* out) {
  int idx; unsigned bit;
  if (v[0] > v[1]) { idx = 0; bit = 0x80; } else { idx = 1; bit = 0x40; }
  if (v[2] > v[idx]) { idx = 2; bit = 0x20; } *out = idx; return bit;
}
unsigned Use(const float* v, int* o) { return Pick(v, o) | Pick(v + 3, o + 1); }
