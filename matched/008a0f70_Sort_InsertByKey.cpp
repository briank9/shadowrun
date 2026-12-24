// STATUS: MATCH
// DOES: [Bots] Step of sorting: sorts a short range of 32-byte entries of the wishes of a bot, sorted with the heaviest weight first.
// NAME: LoadOutEntry32_InsertionSort
struct C {
  __int64 d;
  C() {}
  C(const C& o) : d(o.d) {}
  C& operator=(const C& o) { d = o.d; return *this; }
};
struct E {
  float k; int a; int b; C cc; float f; int e;
  E() {}
  E(const E& o) { *this = o; }
  void operator=(const E& o) { k = o.k; a = o.a; b = o.b; cc = o.cc; f = o.f; e = o.e; }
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
It MoveBackwardOpt(It f, It l, It d, RandTag, MoveTag, RangeTag);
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
