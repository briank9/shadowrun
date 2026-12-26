// STATUS: MATCH (4-byte mask struct returned via hidden pointer)
// FLAGS: /O2 /Gy
// DOES: [Math] Compares two vectors part by part and gives out a bit for each smaller part.
// NAME: hkVector4_compareLess4_00b01a90
// FUNCTION: 00b01a90
struct Mask4 { unsigned m; };
struct Vec4 {
  float x, y, z, w;
  Mask4 Mask(const Vec4* p);
};
Mask4 Vec4::Mask(const Vec4* p) {
  unsigned bx = (p->x < x) ? 8 : 0;
  unsigned dd = (p->y < y) ? 4 : 0;
  unsigned dz = (p->z < z) ? 2 : 0;
  unsigned dw = (p->w < w) ? 1 : 0;
  Mask4 r; r.m = dw | dz | dd | bx;
  return r;
}
