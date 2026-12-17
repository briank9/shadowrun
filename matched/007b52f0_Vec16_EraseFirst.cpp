// STATUS: 92.0% loop exit branch and the store order of the end/out pointers still differ
// thiscall(out, pos): shifts the 16-byte elements after pos down by one (double at +0, float at +8), end (+8) -= 16; *out = pos; returns out.
struct E16 {
  double d_0;
  float f_8;
  float pad_c;
};

struct Vec16 {
  char pad_0[8];
  E16* end_8;
  E16** EraseFirstAt(E16** out, E16* pos);
};

// FUNCTION: 007b52f0
E16** Vec16::EraseFirstAt(E16** out, E16* pos) {
  E16* e = end_8;
  E16* s = pos + 1;
  while (s != e) {
    (s - 1)->d_0 = s->d_0;
    (s - 1)->f_8 = s->f_8;
    ++s;
  }
  end_8 = e - 1;
  *out = pos;
  return out;
}
