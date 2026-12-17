// STATUS: 91.1% out pointer loaded into ecx instead of eax; x87 compare order matches
// FLAGS: /O2 /Gy
// FUNCTION: 00b01a90
struct Vec4 {
  float x, y, z, w;
  void Mask(unsigned* out, const Vec4* p);
};
void Vec4::Mask(unsigned* out, const Vec4* p) {
  unsigned bx = (p->x < x) ? 8 : 0;
  unsigned dd = (p->y < y) ? 4 : 0;
  unsigned dz = (p->z < z) ? 2 : 0;
  unsigned dw = (p->w < w) ? 1 : 0;
  *out = dw | dz | dd | bx;
}
