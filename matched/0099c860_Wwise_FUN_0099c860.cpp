// STATUS: 29.2% same shape as 0098e270 (bool compare); not reproduced
struct Q { char pad_0[8]; int k; bool Diff(const Q* o) const; };
// FUNCTION: 0099c860
bool Q::Diff(const Q* o) const { return k != o->k; }
