// STATUS: 29.2% bool compare family (same as 0098e270); not reproduced
struct Q { char pad_0[8]; int k; bool Diff(const Q* o) const; };
// FUNCTION: 009a2af0
bool Q::Diff(const Q* o) const { return k != o->k; }
