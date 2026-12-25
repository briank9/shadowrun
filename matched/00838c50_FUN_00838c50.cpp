// STATUS: MATCH
// DOES: [Containers] Returns the place the given number of 12-byte entries before an iterator.
struct R { int v; };
struct H { int base; R Fn(int idx) const; };
// FUNCTION: 00838c50
R H::Fn(int idx) const { R r = { base - idx * 12 }; return r; }
