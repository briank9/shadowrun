// STATUS: MATCH
// float setter returning this (thiscall, 1 float arg); twin of 00602130
struct FSet { float v; FSet* Set(float x); };
// FUNCTION: 00602140
FSet* FSet::Set(float x) { v = x; return this; }
