// STATUS: MATCH (automatch: twin of 00ac1820)
// FUN_005940f0: 16-bit refcount at +6 (active when +4 nonzero); at zero call virtual slot 0 with 1
struct Obj {
  virtual void Release(int mode);
  short count4;
  short refcount6;
  void DecrementRefAndRelease();
};

// FUNCTION: 005940f0
void Obj::DecrementRefAndRelease() {
  if (count4 != 0) {
    refcount6 = refcount6 - 1;
    if (refcount6 == 0) {
      Release(1);
    }
  }
}
