// STATUS: 55.0% stores in the right order, but the original loads p into eax before the pushes and copies it to edi later; not fixed
// FLAGS: /O1 /Oy- /Gy
struct Quad { float v[4]; };

// FUNCTION: 00bb544a
void __stdcall Obj_ZeroFourDwords(Quad* p) {
  Quad* q = p;
  Quad z;
  z.v[3] = 0.0f;
  z.v[2] = 0.0f;
  z.v[1] = 0.0f;
  z.v[0] = 0.0f;
  *q = z;
}
