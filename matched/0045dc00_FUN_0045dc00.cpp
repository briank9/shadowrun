// STATUS: MATCH
// DOES: [Containers] Returns the place the given number of 8-byte entries before an iterator.
struct R { int v; };
struct H { int base; R Fn(int idx) const; };
// FUNCTION: 0045dc00
R H::Fn(int idx) const { R r = { base - idx * 8 }; return r; }
