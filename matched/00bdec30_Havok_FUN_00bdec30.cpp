// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Writes the solver command 0x15 with two vectors. Judging by its use: new mass values for both bodies.
// NAME: hkSolverSchema_SetType15
extern const double g_k_bdec30;   // .rdata = 1.1920928955078125e-07 (FLT_EPSILON)
struct V4 {
  float x, y, z, w;
  V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Q4 {
  V4 a;
  V4 b;
  void Set(const V4* p, const V4* q);
};

// FUNCTION: 00bdec30
void Q4::Set(const V4* p, const V4* q) {
  a = *p;
  b = *q;
  a.x = (float)((double)a.x + g_k_bdec30);
  *(char*)this = 0x15;
}
