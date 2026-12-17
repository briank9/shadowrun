// STATUS: MATCH
// FLAGS: /O1 /Gy
// Counter_Bump: ++cnt, and a wrap to 1 when it reaches 0.
struct CounterA {
  char pad_0[0x34];
  int cnt;
  void Bump();
};

// FUNCTION: 00b8837c
void CounterA::Bump() {
  if (++cnt == 0) {
    cnt = 1;
  }
}
