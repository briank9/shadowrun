// STATUS: MATCH (returning this from Acc::SubShl5 keeps this in eax and arg in ecx)
// FUNCTION: 0089fd40
struct Acc {
  int value;
  Acc* SubShl5(int a);
};

Acc* Acc::SubShl5(int a) {
  value += (-a) << 5;
  return this;
}
