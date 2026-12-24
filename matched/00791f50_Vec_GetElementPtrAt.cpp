// STATUS: MATCH
// DOES: [Core] Inserts copies of a 4-byte value into a list and makes its memory larger when needed.
// NAME: DwordList_InsertCopies_00791f50
// Vector_IndexToIterator: VS2005 vector<T*>::insert(iterator where, const T& val):
// off = size()==0 ? 0 : where-begin(); _Insert_n(where, 1, val); return begin()+off.
typedef int Ty;
struct Iter {
  Ty* ptr;
  Iter(Ty* p) : ptr(p) {}
};

struct Vec {
  int alval;                                           // +0x00
  Ty* first;                                           // +0x04
  Ty* last;                                            // +0x08
  Ty* end;                                             // +0x0c
  unsigned size() const { return first == 0 ? 0 : last - first; }
  Iter begin() { return Iter(first); }
  void _Insert_n(Iter where, unsigned count, const Ty& val);
  Iter insert(Iter where, const Ty& val);
};

// FUNCTION: 00791f50
Iter Vec::insert(Iter where, const Ty& val) {
  unsigned off = size() == 0 ? 0 : where.ptr - begin().ptr;
  _Insert_n(where, 1, val);
  return Iter(begin().ptr + off);
}
