// FLAGS: /O2 /Gy
// FUNCTION: 00ad5470
struct MaskRes { unsigned v; };
struct Vec4 {
  float x, y, z, w;
  MaskRes Mask(const Vec4& p);
};
MaskRes Vec4::Mask(const Vec4& p) {
  MaskRes r;
  unsigned bx = x == p.x ? 8 : 0;
  unsigned dd = y == p.y ? 4 : 0;
  unsigned dz = z == p.z ? 2 : 0;
  unsigned dw = w == p.w ? 1 : 0;
  r.v = dw | dz | dd | bx;
  return r;
}
