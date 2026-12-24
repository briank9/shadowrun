// STATUS: MATCH
// DOES: [AI] Finds a cell of a given zone in a block, trying the middle cells first.
// NAME: gaia::AIMap::Block::FindCellWithZone
struct Class {
  bool CheckFlags(int kind, int a, int b);   // 0x005fd010
  int MatchFirstKind(int a, int b);
};

// FUNCTION: 005fd6b0
int Class::MatchFirstKind(int a, int b)
{
  if (CheckFlags(5, a, b)) return 5;
  if (CheckFlags(6, a, b)) return 6;
  if (CheckFlags(9, a, b)) return 9;
  if (CheckFlags(10, a, b)) return 10;
  if (CheckFlags(4, a, b)) return 4;
  if (CheckFlags(8, a, b)) return 8;
  if (CheckFlags(7, a, b)) return 7;
  if (CheckFlags(11, a, b)) return 11;
  if (CheckFlags(1, a, b)) return 1;
  if (CheckFlags(2, a, b)) return 2;
  if (CheckFlags(13, a, b)) return 13;
  if (CheckFlags(14, a, b)) return 14;
  if (CheckFlags(0, a, b)) return 0;
  if (CheckFlags(12, a, b)) return 12;
  if (CheckFlags(3, a, b)) return 3;
  return CheckFlags(15, a, b) ? 15 : 5;
}
