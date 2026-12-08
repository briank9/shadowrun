// STATUS: 69.5% only scheduling differs: last copy store (+0x390) is sunk below the first two resets; tried block copy+reset loop (64.9), Reset(), ctor temps, __int64 fields, /fp:fast, /Ox
struct Slot { int a, b, c, d; };
struct Slots { Slot s[3]; };

namespace sr {
struct srPlayer {
  char pad_0[0x338];
  Slots cur;
  Slots prev;
  void vf11();
};

// FUNCTION: 0077bcb0
void srPlayer::vf11() {
  for (int i = 0; i < 3; ++i) {
    prev.s[i] = cur.s[i];
    cur.s[i].a = -1; cur.s[i].b = -1; cur.s[i].c = -1; cur.s[i].d = 0;
  }
}
}
