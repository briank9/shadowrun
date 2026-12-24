// STATUS: MATCH
// DOES: [Animation] Tells whether a character is dead, lying or in an animation of dying or standing up.
// NAME: sr::Biped::IsLyingOrDying
struct Target { int GetState(); };
struct Handle { unsigned h; Target* ReturnValueIfLive(); };
struct Anim {
  char pad_0[0x78];
  int mode;
  char pad_7c[0x354 - 0x7c];
  Handle* handles;
  char pad_358[0x364 - 0x358];
  int cur;
  bool IsValueBelowThreshold(int a);
  bool HasActiveSubobject();
  bool IsGroundedState(int a);
};

// FUNCTION: 0096b9c0
bool Anim::IsGroundedState(int a) {
  if (mode == 4) return IsValueBelowThreshold(a);
  if (HasActiveSubobject()) return true;
  Target* t = handles[cur].ReturnValueIfLive();
  if (t != 0) {
    int s = t->GetState();
    if (s == 0x15 || s == 0x16 || s == 0x11 || s == 0x12 || s == 0x13 || s == 0x14 ||
        s == 0x2a || s == 0x2c || s == 0x2d || s == 0x30 || s == 0x31) return true;
  }
  return false;
}
