// STATUS: 90.8% only store scheduling differs (k/a/b stores vs c store, add esp position) after the move-backward call and in the final *_Next1=_Val
// VS2005 std::_Insertion_sort1 over a 32-byte record vector (iterator = pointer wrapper class, _Move_backward_opt out of line)
struct E {
  float k; int a; int b; int pad; int c; int d; float f; int e;
  E() {}
  E(const E& o) { *this = o; }
  void operator=(const E& o) { k = o.k; a = o.a; b = o.b; c = o.c; d = o.d; f = o.f; e = o.e; }
};
struct It {
  E* p;
  It() {}
  It(E* q) : p(q) {}
  E& operator*() const { return *p; }
  It& operator++() { ++p; return *this; }
  It& operator--() { --p; return *this; }
  bool operator!=(const It& o) const { return p != o.p; }
};
struct RandTag {};
struct MoveTag {};
struct RangeTag {};
It MoveBackwardOpt(It f, It l, It d, RandTag, MoveTag, RangeTag);   // 0x89ff50
inline It UncheckedMoveBackward(It f, It l, It d)
{
  RandTag r; MoveTag m;
  return MoveBackwardOpt(f, l, d, r, m, RangeTag());
}
struct ByKeyDesc { bool operator()(const E& x, const E& y) const { return x.k > y.k; } };

// FUNCTION: 008a0f70
void Sort_InsertByKey(It _First, It _Last, ByKeyDesc _Pred)
{
  if (_First != _Last)
    for (It _Next = _First; ++_Next != _Last; ) {
      It _Next1 = _Next;
      E _Val = *_Next;
      if (_Pred(_Val, *_First)) {
        UncheckedMoveBackward(_First, _Next, ++_Next1);
        *_First = _Val;
      } else {
        for (It _First1 = _Next1; _Pred(_Val, *--_First1); _Next1 = _First1)
          *_Next1 = *_First1;
        *_Next1 = _Val;
      }
    }
}
