// STATUS: 88.1% != mask family; out pointer register and fld order differ
// FLAGS: /O2 /Gy
// FUNCTION: 00ad5470
struct Vec4 {
  float x, y, z, w;
  void Mask(unsigned* out, const Vec4* p);
};
void Vec4::Mask(unsigned* out, const Vec4* p) {
  unsigned bx = x != p->x ? 8 : 0;
  unsigned dd = y != p->y ? 4 : 0;
  unsigned dz = z != p->z ? 2 : 0;
  unsigned dw = w != p->w ? 1 : 0;
  *out = dw | dz | dd | bx;
}
