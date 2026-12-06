// STATUS: 53.6% ours loads out (arg) into ecx, original keeps h in ecx and out in eax; store order/types/locals did not change it
// FLAGS: /O1 /Gy
struct Inner {
  unsigned int GetX();
};

struct PairObj {
  unsigned int a;
  Inner* b;
  void CopyPairFromCall(unsigned int* out);
};

// FUNCTION: 00bd92a0
void PairObj::CopyPairFromCall(unsigned int* out) {
  unsigned int h = b->GetX();
  out[0] = a;
  out[1] = h;
}
