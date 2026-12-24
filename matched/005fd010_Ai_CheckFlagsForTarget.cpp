// STATUS: MATCH
// DOES: [AI] Checks whether a cell of a block, or any of its cells, can be used in a zone and with given kinds of movement.
// NAME: gaia::AIMap::Block::CheckCell
// Slot word: low 12 bits = target id, bits 14/15 = flags. slot == 16 means "any of the 16 slots".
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
  __forceinline unsigned short Id(int i) const { return (unsigned short)(slots[i] & 0xfff); }
  __forceinline bool Lacks(int i, int bit) const { return ~(slots[i] >> bit) & 1; }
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
    return Id(slot) < 0xfef || Id(slot) == 0xff1 || Id(slot) == 0xffe;
  }
  if (Id(slot) == 0xffe || id == 0xffe || Id(slot) == 0xff1 || id == 0xff1)
    return (m4 & (1 << slot)) != 0;
  if (((unsigned char)(*f >> 1) & 1) && Lacks(slot, 15) || ((unsigned char)(*f >> 2) & 1) && Lacks(slot, 14))
    return (m4 & (1 << slot)) && Id(slot) != 0xff0 && Id(slot) != 0xfef;
  return (m4 & (1 << slot)) && (Id(slot) == id || (!g_game->h->s->flag16 && Id(slot) == 0));
}
