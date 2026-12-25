// STATUS: MATCH
// DOES: [Containers] Moves a middle value of a range of 16-byte entries to its middle, as a step of sorting.
// VS2005 std::_Median over a 16-byte record vector; iterators are a pointer-wrapper class passed by value; _Med3 (0x89fe40) out of line.
struct Rec16 { int a, b, c, d; };
struct It { Rec16* p; It operator+(int n) const { It r; r.p = p + n; return r; } It operator-(int n) const { It r; r.p = p - n; return r; } int operator-(const It& o) const { return p - o.p; } };
void Med3(It first, It mid, It last);   // 0x89fe40

// FUNCTION: 008a0460
void Sort_MedianPartition(It _First, It _Mid, It _Last)
{
  if (40 < _Last - _First)
  {
    int _Step = (_Last - _First + 1) / 8;
    Med3(_First, _First + _Step, _First + 2 * _Step);
    Med3(_Mid - _Step, _Mid, _Mid + _Step);
    Med3(_Last - 2 * _Step, _Last - _Step, _Last);
    Med3(_First + _Step, _Mid, _Last - _Step);
  }
  else
    Med3(_First, _Mid, _Last);
}
