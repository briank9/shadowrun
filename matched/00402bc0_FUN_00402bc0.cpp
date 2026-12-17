// STATUS: MATCH
// float setter that returns this (thiscall, 1 float arg): v = x; return this;
struct FSet { float v; FSet* Set(float x); };
// FUNCTION: 00402bc0
FSet* FSet::Set(float x) { v = x; return this; }
