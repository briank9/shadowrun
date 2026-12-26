// STATUS: MATCH (*J_(out) = ...: identity join on the out-pointer store moves its reload out of the scratch round robin, as 00b3be40)
// DOES: [Physics] Tells whether a pair of corner numbers is already in the list of contact points.
// NAME: hkGskManifold_HasPoint
struct Table {
  char pad_0[0x21];
  unsigned char count;                                 // +0x21
  void ContainsTwoCharKey(char* out, const char* key);
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00a94ca0
void Table::ContainsTwoCharKey(char* out, const char* key) {
  char* b = (char*)this;
  int i = count - 1;
  if (i >= 0) {
    do {
      if (b[i * 4] == key[0] && b[i * 4 + 1] == key[1]) {
        *J_(out) = 1;
        return;
      }
      i = i - 1;
    } while (i >= 0);
  }
  *out = 0;
}
