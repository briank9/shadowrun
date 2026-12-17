// STATUS: MATCH
struct R { int v; };
struct H { int base; R Fn(int idx) const; };
// FUNCTION: 00838c50
R H::Fn(int idx) const { R r = { base - idx * 12 }; return r; }
