// STATUS: MATCH (returns the pointer param)
// FLAGS: /O1 /Oy- /Gy
struct Quad { float v[4]; };

// FUNCTION: 00bb544a
Quad* __stdcall Obj_ZeroFourDwords(Quad* p) {
  Quad* q = p;
  Quad z;
  z.v[3] = 0.0f;
  z.v[2] = 0.0f;
  z.v[1] = 0.0f;
  z.v[0] = 0.0f;
  *q = z;
  return p;
}
