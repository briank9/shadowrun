// STATUS: MATCH
// DOES: [Core] Stores a set of bits and counts how many of them are set.
struct PC {
  unsigned int pad_0;
  unsigned int a;
  unsigned int pop;
  // FUNCTION: 0063c880
  void __thiscall Set(unsigned int x);
};
void PC::Set(unsigned int x) {
  a = x;
  unsigned int t1 = (x >> 1) & 0x55555555u;
  unsigned int v = x - t1;
  unsigned int t2 = v & 0x33333333u;
  v = ((v >> 2) & 0x33333333u) + t2;
  unsigned int t3 = ((v >> 4) + v) & 0x0f0f0f0fu;
  pop = (t3 * 0x01010101u) >> 24;
}
