// STATUS: MATCH
// DOES: [Core] Gives up a reference to a Havok object; the last one destroys it.
// NAME: HavokObject_removeReferenceB
// Obj_DecrementRefAndRelease: 16-bit refcount at +6 (active when +4 nonzero); at zero call virtual slot 0 with 1
struct Obj {
  virtual void Release(int mode);
  short count4;
  short refcount6;
  void DecrementRefAndRelease();
};

// FUNCTION: 00ac8c60
void Obj::DecrementRefAndRelease() {
  if (count4 != 0) {
    refcount6 = refcount6 - 1;
    if (refcount6 == 0) {
      Release(1);
    }
  }
}
