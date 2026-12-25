// STATUS: MATCH
// NAME: TextPairArray_CopyConstruct
// DOES: [Containers] Creates a copy of an array of 8-byte pairs.
struct Src { const int* data; int count; };
struct Thing {
  int a; int b; int c; int d;
  void Fill(const int* p, int n);
  void Fill0(int z);
  Thing* Init(const Src* s);
};
// FUNCTION: 0048d1c0
Thing* Thing::Init(const Src* s) {
  a = 0; b = 0; d = 0; c = 0;
  if (s->count > 0) Fill(s->data, s->count);
  else Fill0(0);
  return this;
}
