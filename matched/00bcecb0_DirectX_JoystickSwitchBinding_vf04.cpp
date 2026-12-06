// STATUS: MATCH
struct Target { void NotifyMatching(int p); };
extern Target* g_target;
struct JoystickSwitchBinding {
  char pad_0[0xc];
  int f0c;
  char pad_10[0x18];
  bool f28;
  void vf04(char b);
};
// FUNCTION: 00bcecb0
void JoystickSwitchBinding::vf04(char b) {
  if (b != 0) return g_target->NotifyMatching(f0c);
  f28 = true;
}
