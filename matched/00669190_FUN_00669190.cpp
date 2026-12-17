// STATUS: MATCH
// S669_SubA: f20 -= d; f18 += d.
struct S669 {
  char pad_0[0x18];
  int f18;
  int f1c;
  int f20;
  void AddA(int d);
  void SubA(int d);
};

// FUNCTION: 00669190
void S669::SubA(int d) {
  f20 -= d;
  f18 += d;
}
