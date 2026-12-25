// STATUS: MATCH
// DOES: [Containers] Returns whether a list of 32-byte entries is empty.
// vector-like empty(): Size()==0 with Size() = begin==0 ? 0 : (end-begin)>>5 (32-byte elements)
struct Rng { char pad_0[4]; int b; int e;
  int Size() const { if (b == 0) return 0; return (e - b) >> 5; }
  bool Empty() const; };
// FUNCTION: 005d1b60
bool Rng::Empty() const {
    return Size() == 0;
}
