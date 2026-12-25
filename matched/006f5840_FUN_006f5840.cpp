// STATUS: MATCH
// DOES: [Core] Moves the first pointer of the object back by the given number of 8-byte entries and returns the object.
struct Ctr {
  int v;
  Ctr& Adj(int x);
};

// FUNCTION: 006f5840
Ctr& Ctr::Adj(int x) {
  v += -x * 8;
  return *this;
}
