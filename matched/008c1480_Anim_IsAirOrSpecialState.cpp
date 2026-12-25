// STATUS: MATCH
// DOES: [Animation] Returns whether the target state of the animation is 13, 14 or 64; without a value at offset 0x64 the present state counts too.
int Wrap_VCall74NullGuard();
struct AnimState {
  char pad_0[0x64];
  int f64;
  int GetActiveIndex();
  bool Anim_IsAirOrSpecialState();
};
// FUNCTION: 008c1480
bool AnimState::Anim_IsAirOrSpecialState() {
  if (f64 == 0) {
    int r = Wrap_VCall74NullGuard();
    if ((unsigned)(r - 0xd) <= 1) return true;
    if (r == 0x40) return true;
  }
  int i = GetActiveIndex();
  if ((unsigned)(i - 0xd) <= 1) return true;
  if (i != 0x40) return false;
  return true;
}
