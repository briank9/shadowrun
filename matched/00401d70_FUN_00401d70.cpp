// STATUS: PARTIAL
// FUN_00401d70 (00401d70)
struct Flags {
  unsigned int v;
  void set(int n) {
    v = (v & ~0x0f000000u) | ((n & 0xf) << 24);
    if (n != 0) {
      if ((v & 0x80000000u) == 0 || n >= 3) {
        int cur = (v >> 24) & 0xff;
        v = (v & ~0x0f000000u) | (((cur + 1) & 0xf) << 24);
      }
    }
  }
};
// FUNCTION: 00401d70 ?set@Flags@@QAEXH@Z
void fn(Flags* o, int n) { o->set(n); }
