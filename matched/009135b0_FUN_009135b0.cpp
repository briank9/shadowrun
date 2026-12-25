// STATUS: MATCH
// DOES: [Containers] Adds the given value times 0x44 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct Cnt_009135b0 {
  int v;
  // FUNCTION: 009135b0
  Cnt_009135b0& Add68(int n);
};
Cnt_009135b0& Cnt_009135b0::Add68(int n) { v += (n + (n << 4)) << 2; return *this; }
