// STATUS: MATCH (returning this from Acc::SubShl5 keeps this in eax and arg in ecx)
// DOES: [Containers] Moves the first pointer of the object back by the given number of 32-byte entries and returns the object.
// FUNCTION: 0089fd40
struct Acc {
  int value;
  Acc* SubShl5(int a);
};

Acc* Acc::SubShl5(int a) {
  value += (-a) << 5;
  return this;
}
