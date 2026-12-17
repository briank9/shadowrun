// STATUS: MATCH
struct Ctr {
  int v;
  Ctr& Adj(int x);
};

// FUNCTION: 006f5840
Ctr& Ctr::Adj(int x) {
  v += -x * 8;
  return *this;
}
