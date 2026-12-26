// STATUS: MATCH
// DOES: [Physics] Creates four empty arrays.
// NAME: hkGenericConstraintScheme_InitArrays_00abd4a0
// four {0,0,0x80000000} triples written through a Reset() member of a struct (per-triple constant load)
// FUNCTION: 00abd4a0
struct Tri_abd4a0 {
  unsigned a, b, c;
  void Reset() { a = 0; b = 0; c = 0x80000000; }
};
struct Z_abd4a0 {
  int pad[4];
  Tri_abd4a0 t0, t1, t2, t3;
  Z_abd4a0* Zero();
};
Z_abd4a0* Z_abd4a0::Zero() {
  t0.Reset();
  t1.Reset();
  t2.Reset();
  t3.Reset();
  return this;
}
