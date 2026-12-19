// STATUS: 73.9% Declared v = slots[slot] & 0xfff before e = slots[slot] (up from 24.2%); remaining diff is ebx/edx register assignment on id and slot word.
struct Flags { unsigned b0 : 1; unsigned b1 : 1; unsigned b2 : 1; unsigned b3 : 1; };
struct Slot { unsigned short id : 12; unsigned short r12 : 2; unsigned short b14 : 1; unsigned short b15 : 1; };
struct Settings { char pad_0[0x16]; char flag16; };
struct Holder { Settings* s; };
struct Game { char pad_0[0x3c0]; Holder* h; };
extern Game* g_game;   // 0x1279d80

struct AiMask {
  unsigned short m0;
  unsigned short pad2;
  unsigned short m4;
  unsigned short pad6;
  unsigned short slots[16];
  bool Check(int slot, unsigned id, unsigned* f);
};

// FUNCTION: 005fd010
bool AiMask::Check(int slot, unsigned id, unsigned* f) {
  if (slot == 16) {
    for (int i = 0; i < 16; i++)
      if (Check(i, id, f)) goto yes;
    return false;
  }
  if (id == 0xfff || id == 0xff3) {
    if (((unsigned char)(*f >> 3) & 1) && (m0 & (1 << slot))) { yes: return true; }
    if (!(m4 & (1 << slot))) return false;
    return (unsigned short)(slots[slot] & 0xfff) < 0xfef || (unsigned short)(slots[slot] & 0xfff) == 0xff1 || (unsigned short)(slots[slot] & 0xfff) == 0xffe;
  }
  unsigned short v = slots[slot] & 0xfff;
  unsigned short e = slots[slot];
  if (v == 0xffe || id == 0xffe || v == 0xff1 || id == 0xff1)
    return (m4 & (1 << slot)) != 0;
  if ((((unsigned char)(*f >> 1) & 1) && ((unsigned char)~(unsigned char)(e >> 15) & 1)) || (((unsigned char)(*f >> 2) & 1) && ((unsigned char)~(unsigned char)(e >> 14) & 1)))
    return (m4 & (1 << slot)) && v != 0xff0 && v != 0xfef;
  return (m4 & (1 << slot)) && ((e & 0xfff) == id || (!g_game->h->s->flag16 && v == 0));
}
