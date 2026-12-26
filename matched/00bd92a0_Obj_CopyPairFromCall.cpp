// STATUS: MATCH (returns the out pointer)
// FLAGS: /O1 /Gy
// DOES: [Reflection] Hands out the access to the structure that a member contains: its address and its class.
// NAME: hkMemberAccessor_GetObject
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
