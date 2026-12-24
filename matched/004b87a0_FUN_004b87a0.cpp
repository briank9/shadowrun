// STATUS: MATCH
// DOES: [Data] Skips an object in a file without loading it.
// NAME: Archive_SkipObject
// cdecl(stream): r = s->vf6(&a, 4); r->vf6(&b, 4) (the 2nd value reuses the dead arg slot);
// s->f10 += b; if (s->f10 > s->f14) s->f14 = s->f10 (unsigned compare).
struct Strm {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual Strm* Read(void* buf, unsigned n);
  char pad_4[0xc];
  unsigned f_10;
  unsigned f_14;
};

// FUNCTION: 004b87a0
void FUN_004b87a0(Strm* s) {
  unsigned a;
  Strm* r = s->Read(&a, 4);
  unsigned b;
  r->Read(&b, 4);
  s->f_10 += b;
  if (s->f_10 > s->f_14) {
    s->f_14 = s->f_10;
  }
}
