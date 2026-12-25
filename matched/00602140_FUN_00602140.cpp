// STATUS: MATCH
// DOES: [Shared] Stores the given value at offset 0 of the object and returns the object.
// float setter returning this (thiscall, 1 float arg); twin of 00602130
struct FSet { float v; FSet* Set(float x); };
// FUNCTION: 00602140
FSet* FSet::Set(float x) { v = x; return this; }
