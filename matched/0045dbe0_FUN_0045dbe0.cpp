// STATUS: MATCH (by-value 4-byte struct return: hidden out pointer in eax)
// FUNCTION: 0045dbe0
struct It45 { int p; };
struct Adj45 {
  int base;                                            // +0
  It45 Adjust(int n);
};
It45 Adj45::Adjust(int n) { It45 r = { base - n * 24 }; return r; }
