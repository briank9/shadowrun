// STATUS: MATCH
// DOES: [Physics] Copies atoms of a constraint block by block.
// NAME: hkConstraintAtoms_assign_00b64d50
struct Sub64 {
  char pad[0x40];
  __declspec(noinline) void Copy(const Sub64* s);
};
struct Src64 {
  unsigned short w0;
  char pad2[0xe];
  Sub64 a;
  Sub64 b;
};
struct Dst64 {
  unsigned short w0;
  char pad2[0xe];
  Sub64 a;
  Sub64 b;
  Dst64* CopyFrom(const Src64* p);
};
// FUNCTION: 00b64d50
Dst64* Dst64::CopyFrom(const Src64* p) {
  w0 = p->w0;
  a.Copy(&p->a);
  b.Copy(&p->b);
  return this;
}
