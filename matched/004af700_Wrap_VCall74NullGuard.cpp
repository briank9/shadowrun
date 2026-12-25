// STATUS: MATCH
// DOES: [Animation] Calls virtual function 29 of the present animation state and returns its result, or -1 when there is no state.
// Wrap_VCall74NullGuard: if the object at +0x60 is null return -1, else tail-jump to its vtable slot 0x74 (index 29).

struct Target {
  virtual int s00(); virtual int s01(); virtual int s02(); virtual int s03(); virtual int s04(); virtual int s05(); virtual int s06(); virtual int s07(); virtual int s08(); virtual int s09(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28();
  virtual int s29();
};

struct Wrap {
  char pad_0[0x60];
  Target* target_60;
  int VCall74NullGuard();
};

// FUNCTION: 004af700
int Wrap::VCall74NullGuard() {
  Target* t = target_60;
  if (t == 0) {
    return -1;
  }
  return t->s29();
}
