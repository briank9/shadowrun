// STATUS: MATCH
// DOES: [AI] Tells whether a character can step from one cell to another or the height difference is too large; more is allowed on stairs.
// NAME: gaia::AIMap::Block::CanStepTo
// AIMap_ScoreMoveCost (0x5fd860): true when a move between cell i of this map and cell j of another map is
// allowed: both cells of type 0xff1, or the height difference is below the limit (scaled 3.25 / 2.25 by flags).
#include <math.h>
#pragma intrinsic(fabs)

struct Bitmask {
  bool IsTopBitSet(int i);   // 0x5d8af0
};
extern int DAT_01279e9c;

struct AIMap {
  int pad0[2];
  unsigned short cells[0x10];  // +0x8
  Bitmask mask;                // +0x28
  bool CheckFlags(int j, int flags, int* p);   // 0x5fd010
  unsigned short Type(int i) { return cells[i] & 0xfff; }
  bool ScoreMoveCost(int i, float h1, AIMap* other, int j, float h2, float limit, int u1, int u2);
};

// FUNCTION: 005fd860
bool AIMap::ScoreMoveCost(int i, float h1, AIMap* other, int j, float h2, float limit, int u1, int u2) {
  if (!other->CheckFlags(j, 0xff3, &DAT_01279e9c)) return false;
  if (Type(i) == 0xff1 && other->Type(j) == 0xff1) return true;
  if (mask.IsTopBitSet(i) && other->mask.IsTopBitSet(j))
    limit *= 3.25;
  else if (mask.IsTopBitSet(i) || other->mask.IsTopBitSet(j))
    limit *= 2.25;
  if (fabsf(h1 - h2) < limit) return true;
  return false;
}
