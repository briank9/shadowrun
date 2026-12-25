// STATUS: MATCH
// DOES: [Player] Keeps a copy of the three quick slots of a player and empties them.
struct Slot { int a, b, c, d; Slot() {} Slot(int) : a(-1), b(-1), c(-1), d(0) {} void Reset() { a = -1; b = -1; c = -1; d = 0; } };
struct Slots { Slot s[3]; Slots() {} Slots(int) { Reset(); } void Reset() { for (int i = 0; i < 3; ++i) s[i].Reset(); } };

namespace sr {
struct srPlayer {
  char pad_0[0x338];
  Slots cur;
  Slots prev;
  void vf11();
};

// FUNCTION: 0077bcb0
void srPlayer::vf11() {
  prev.s[0] = cur.s[0]; prev.s[1] = cur.s[1]; prev.s[2] = cur.s[2];
  cur.s[0].a = -1; cur.s[0].b = -1; cur.s[0].c = -1; cur.s[0].d = 0; cur.s[1].a = -1; cur.s[1].b = -1; cur.s[1].c = -1; cur.s[1].d = 0; cur.s[2].a = -1; cur.s[2].b = -1; cur.s[2].c = -1; cur.s[2].d = 0;
}
}
