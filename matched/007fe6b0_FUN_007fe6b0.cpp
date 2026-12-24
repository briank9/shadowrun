// STATUS: MATCH
// DOES: [Core] Saves a record of a resource id and three numbers.
// NAME: Archive_WriteIdAndThreeDwords_007fe6b0
// FUN_007fe6b0 (007fe6b0): twin of 0076c3f0 with vslot 7 (0x1c)
struct Data {
  int f0;
  int f4;
  int f8;
  int fc;
  int f10;
};
struct Archive {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual Archive* Put(void* p, int n);
};
// FUNCTION: 007fe6b0
void FUN_007fe6b0(Archive* a, Data* d) {
  Archive* r = a->Put(d, 8);
  r = r->Put(&d->f8, 4);
  r = r->Put(&d->fc, 4);
  r->Put(&d->f10, 4);
}
