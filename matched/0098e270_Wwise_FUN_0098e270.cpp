// STATUS: 29.2% bool compare of [this+8] vs arg+8; orig keeps esi, Wwise-style setne, not reproduced
struct Q { char pad_0[8]; int k; bool Diff(const Q* o) const; };
// FUNCTION: 0098e270
bool Q::Diff(const Q* o) const { return k != o->k; }
