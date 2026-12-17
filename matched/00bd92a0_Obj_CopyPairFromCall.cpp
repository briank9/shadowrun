// STATUS: MATCH (returns the out pointer)
// FLAGS: /O1 /Gy
struct Inner {
  unsigned int GetX();
};

struct PairObj {
  unsigned int a;
  Inner* b;
  unsigned int* CopyPairFromCall(unsigned int* out);
};

// FUNCTION: 00bd92a0
unsigned int* PairObj::CopyPairFromCall(unsigned int* out) {
  unsigned int h = b->GetX();
  out[0] = a;
  out[1] = h;
  return out;
}
