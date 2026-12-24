// STATUS: MATCH
// DOES: [Particles] Lets go of the curves of a function.
// NAME: PixelStorm::Function::Release
struct Ent {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void Release();
  int x;
};

struct Holder {
  char pad_0[8];
  int n;
  Ent* ents;
  void Obj_ReleaseEntries();
};

// FUNCTION: 006b15c0
void Holder::Obj_ReleaseEntries() {
  if (n != 0) {
    Ent* p = ents;
    int* slot = (int*)&ents;
    do {
      p->Release();
      *slot = 0;
      slot = slot + 1;
      p = p + 1;
    } while (p != 0);
    n = (int)p;
  }
}
