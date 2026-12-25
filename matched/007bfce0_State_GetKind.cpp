// STATUS: MATCH
// DOES: [Bots] Finds which of four ranges a number lies in and returns 1 to 4; returns 5 if it lies in none.
struct Range {
  int id;
  float lo;
  float hi;
  bool Contains(float v) const { return v >= lo && v <= hi; }
};

struct KindTable {
  int pad_0;
  Range r[4];
  int GetKind(int value);
};

// FUNCTION: 007bfce0
int KindTable::GetKind(int value)
{
  float v = (float)value;
  if (r[0].Contains(v)) return 1;
  if (r[1].Contains(v)) return 2;
  if (r[2].Contains(v)) return 3;
  if (r[3].Contains(v)) return 4;
  return 5;
}
