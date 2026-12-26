// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Counts up the value at +0x34 of the object; if the old value at +0x34 plus 1 is zero, sets +0x34 to 1.
// NAME: Xui_Value_Advance_00b8837c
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
