// STATUS: MATCH
// DOES: [Core] Adds an 8-byte record at the end of a list.
// NAME: Array8_PushBack_0068b3d0
struct Pair { int a; int b; Pair(const Pair& o) : a(o.a), b(o.b) {} };
struct It { Pair* p; It(Pair* q) : p(q) {} };
struct PairVec {
  int al;
  Pair* first;
  Pair* last;
  Pair* end;
  unsigned int size() const { return first == 0 ? 0 : (unsigned int)(last - first); }
  unsigned int capacity() const { return first == 0 ? 0 : (unsigned int)(end - first); }
  It endi() { return It(last); }
  void _Insert_n(It where, unsigned int n, const Pair& v);
  It insert(It where, const Pair& v) { _Insert_n(where, 1, v); return where; }
  void push_back(const Pair& v);
};

// FUNCTION: 0068b3d0
void PairVec::push_back(const Pair& v) {
  if (size() < capacity()) {
    Pair* p = last;
    p->a = v.a;
    p->b = v.b;
    last = p + 1;
  } else {
    insert(endi(), v);
  }
}
