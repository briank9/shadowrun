// STATUS: MATCH (by-value 4-byte struct return: hidden out pointer in eax)
// DOES: [Containers] Returns the place the given number of 40-byte entries before an iterator.
// FUNCTION: 00463350
struct It46 { int p; };
struct Adj46 {
  int base;                                            // +0
  It46 Adjust(int n);
};
It46 Adj46::Adjust(int n) { It46 r = { base - n * 40 }; return r; }
