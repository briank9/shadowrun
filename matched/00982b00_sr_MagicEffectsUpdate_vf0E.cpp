// STATUS: MATCH
// DOES: [Network] Works out how many bits an update for the effects of magic needs.
struct Settings { char pad_0[0x10d]; char b10d; };
extern Settings* DAT_01279074;

struct Slot {
  unsigned char b0;
  unsigned char b1;
  unsigned char b2;
  unsigned char b3;
  char pad_4[0x1c];
  int x20;
};

struct Msg { char pad_0[0x50]; int x50; char pad_54[4]; int x58; };

namespace sr {
struct MagicEffectsUpdate {
  char pad_0[0x27c];
  Slot local[9];
  Slot tbl[1][9];
  char pad_x[0x2c40 - 0x3c0 - 9 * 0x24];
  char flags[1][9];
  int vf0E(Msg* m);
};

// FUNCTION: 00982b00
int MagicEffectsUpdate::vf0E(Msg* m)
{
  int n = 0;
  for (int i = 0; i < 9; i++) {
    if (flags[m->x58][i]) {
      n++;
      Slot* s;
      if (DAT_01279074->b10d)
        s = &tbl[m->x50][i];
      else
        s = &local[i];
      if (s->x20) {
        n += 10;
        if (s->b1 & 4) n++;
        if (s->b3) n += 0x6c;
      }
    }
  }
  return n;
}
}
