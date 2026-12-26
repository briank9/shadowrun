// STATUS: MATCH (*J_(out) = ...: identity join on the out-pointer store moves its reload out of the scratch round robin, as 00b3be40)
// DOES: [Physics] Tells whether a body is in the list of those near the phantom.
// NAME: hkCachingShapePhantom_isOverlappingAdded
struct Pair { int a; int key; };
struct Phantom {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void vf07(bool* out, int key);
  char pad[0x130 - 4];
  Pair* items;
  int count;
};
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00abe620
void Phantom::vf07(bool* out, int key) {
  int n = count;
  int i = 0;
  if (n > 0) {
    int* p = &items->key;
    do {
      if (*p == key) { *J_(out) = true; return; }
      ++i;
      p += 2;
    } while (i < n);
  }
  bool* o = out;
  *o = false;
}