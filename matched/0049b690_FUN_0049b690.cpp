// STATUS: MATCH
// DOES: [Files] Creates a record from two values and a counted reference to an object.
struct SubPair8 {
  int a;
  int b;
  __declspec(noinline) void CopyConstructFrom(int v);
};
struct Pair8 {
  int x;
  int y;
};
struct PairObj {
  int value;
  int value2;
  SubPair8 sub;
  PairObj* CopyFromPair(const Pair8* p, int v);
};
// FUNCTION: 0049b690
PairObj* PairObj::CopyFromPair(const Pair8* p, int v) {
  value = p->x;
  value2 = p->y;
  sub.CopyConstructFrom(v);
  return this;
}
