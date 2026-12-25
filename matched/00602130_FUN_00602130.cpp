// STATUS: MATCH
// DOES: [Shared] Stores the given value at offset 0 of the object and returns the object.
// float setter returning this (thiscall, 1 float arg)
struct FSet { float v; FSet* Set(float x); };
// FUNCTION: 00602130
FSet* FSet::Set(float x) { v = x; return this; }
