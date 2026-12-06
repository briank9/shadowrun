// STATUS: 57.8% field copy matches; register assignment differs (original keeps src in ecx and dst in eax, ours swaps them)
// Array_CopyStruct48: copies 0x30-byte records field by field from [src, end) to dst (floats via x87, doubles as qword).
// FLAGS: /O2 /Gy
struct Rec48 {
  float f00;
  float f04;
  float f08;
  unsigned char b0c;
  unsigned char b0d;
  int i10;
  double d18;
  double d20;
  int i28;
  char pad_2c[4];
};

// FUNCTION: 008496b0
void Array_CopyStruct48(Rec48* src, Rec48* end, Rec48* dst) {
  for (; src != end; src++) {
    dst->f00 = src->f00;
    dst->f04 = src->f04;
    dst->f08 = src->f08;
    dst->b0c = src->b0c;
    dst->b0d = src->b0d;
    dst->i10 = src->i10;
    dst->d18 = src->d18;
    dst->d20 = src->d20;
    dst->i28 = src->i28;
    dst++;
  }
}
