// STATUS: MATCH
// copy a 16-bit value from a pointer arg into *this, returns this (thiscall, 1 arg)
struct W16 { unsigned short v; W16* CopyFrom(const unsigned short* p); };
// FUNCTION: 005fce70
W16* W16::CopyFrom(const unsigned short* p) { v = *p; return this; }
