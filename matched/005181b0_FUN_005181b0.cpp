// STATUS: MATCH
struct Vo_005181b0 { void Fail(int z); };
struct Own_005181b0 {
  char pad_0[0x1c8];
  unsigned* arr;
  unsigned short cnt;
  void Clear(unsigned v);
};
// FUNCTION: 005181b0
void Own_005181b0::Clear(unsigned v) {
  unsigned short n = cnt;
  unsigned short i = 0;
  if (n > 0) {
    unsigned* a = arr;
    do {
      if (a[i] == v) { a[i] = 0; break; }
      i++;
    } while (i < n);
  }
  ((Vo_005181b0*)v)->Fail(0);
}
