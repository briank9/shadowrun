// STATUS: MATCH
// DOES: [Physics] Makes the storage of a mesh part usable after loading: sets its function table and empties its last list, the others stay as loaded.
// NAME: hkStorageMeshShape_SubpartStorage_FinishLoaded
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct Data58b {
  char p0[2];
  short s6;
  Data58b() throw() { s6 = 1; }
};
struct Poly58b {
  virtual void Vf() {}
};
struct Obj58b : Data58b, Poly58b {
  char pad8[0x3c];
  int c44;
  int c48;
  int c4c;
  Obj58b() throw();
};
Obj58b::Obj58b() throw() {
  c44 = 0;
  c48 = 0;
  c4c = (int)0x80000000u;
}
// FUNCTION: 00a58b20
void FUN_00a58b20(Obj58b* o) {
  if (o != 0) {
    new (o) Obj58b();
  }
}
