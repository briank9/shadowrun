// STATUS: MATCH
// DOES: [Containers] Returns whether the list at offset 0xc has entries.
// vector-like not-empty(): Size()!=0 with Size() = begin==0 ? 0 : (end-begin)>>2 (4-byte elements)
struct Rng { char pad_0[0xc]; int b; int e;
  int Size() const { if (b == 0) return 0; return (e - b) >> 2; }
  bool NotEmpty() const; };
// FUNCTION: 005eae00
bool Rng::NotEmpty() const {
    return Size() != 0;
}
