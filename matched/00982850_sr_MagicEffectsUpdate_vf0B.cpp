// STATUS: MATCH
// DOES: [Network] Clears the records about the nine magic effects for one player.
struct Effect {
  char b0, b1, b2, b3, b4;
  char pad_5[0x20 - 5];
  int x;
  void Reset() { b1 = 0; b2 = 0; b3 = 0; b4 = 0; b0 = 0; x = 0; }
};
struct Slot { Effect e[9]; };
struct Msg { char pad_0[0x44]; int idx; };

namespace sr {
struct MagicEffectsUpdate {
  char pad_0[0x3c0];
  Slot slots[1];
  void vf0B(Msg* m);
};
}

// FUNCTION: 00982850
void sr::MagicEffectsUpdate::vf0B(Msg* m)
{
  for (int i = 0; i < 9; i++)
    slots[m->idx].e[i].Reset();
}
