// STATUS: MATCH
// DOES: [Containers] Creates an iterator over a list and sets it to the first entry.
struct Src2 {
  int pad;
  int* p;
};

struct Dst2 {
  Src2* s;
  int v;
  Dst2* Init(Src2* src);
};

// FUNCTION: 00883b50
Dst2* Dst2::Init(Src2* src) {
  v = 0;
  s = src;
  v = *src->p;
  return this;
}
