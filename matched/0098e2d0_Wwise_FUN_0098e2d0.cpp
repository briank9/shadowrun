// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Q { char pad_0[8]; int k; bool Diff(const Q* o) const; };
// FUNCTION: 0098e2d0
bool Q::Diff(const Q* o) const { return k != o->k; }
