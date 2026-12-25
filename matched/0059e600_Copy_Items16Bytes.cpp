// STATUS: MATCH
// DOES: [Containers] Copies a range of 16-byte entries, first to last, to another place and returns the end of the copy.
// FLAGS: /O2 /Gy
// ported from sister 008b7320 (_Uninit_copy with placement new + 3-field copy ctor, returns _Dest); third field float
struct Item {
  int a;
  int b;
  float c;
  int pad;
  Item(const Item& o) : a(o.a), b(o.b), c(o.c) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 0059e600
Item* Copy_Items16Bytes(Item* _First, Item* _Last, Item* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    new ((void*)_Dest) Item(*_First);
  return _Dest;
}
