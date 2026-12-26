// STATUS: MATCH (*J_(out) = ...: identity join on the out-pointer store moves its reload out of the scratch round robin, as 00b3be40)
// DOES: [Physics] Tells whether a body is in the list of those near the box phantom.
// NAME: hkAabbPhantom_isOverlappingAdded
struct CustomAabbPhantom {
  char pad_0[0x90];
  int* items;
  int count;
  void vf07(char* out, int key);
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00ac0b10
void CustomAabbPhantom::vf07(char* out, int key) {
  int n = count;
  int i = 0;
  if (0 < n) {
    int* p = items;
    do {
      if (*p == key) {
        *J_(out) = 1;
        return;
      }
      i = i + 1;
      p = p + 1;
    } while (i < n);
  }
  *out = 0;
}
