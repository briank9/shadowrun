// STATUS: MATCH
struct R { int v; };
struct H { int base; R Fn(int idx) const; };
// FUNCTION: 0045dc00
R H::Fn(int idx) const { R r = { base - idx * 8 }; return r; }
