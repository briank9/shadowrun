// STATUS: MATCH
// float setter returning this (thiscall, 1 float arg)
struct FSet { float v; FSet* Set(float x); };
// FUNCTION: 00602130
FSet* FSet::Set(float x) { v = x; return this; }
