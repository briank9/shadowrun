// STATUS: 35.5% baseline verified (2 variants tested: 35.5%)
// FUNCTION: 00ad30e0
struct Acc {
  char pad[4];
  unsigned char c;
  void Apply(Acc* d);
};

// FUNCTION: 00ad30e0 ?Apply@Acc@@QAEXPAU1@@Z
void Acc::Apply(Acc* d) {
  unsigned int v = c;
  ((int*)d)[2] += v;
  ((int*)d)[1] += v * 48;
  ((int*)d)[3] += v * 2;
}
