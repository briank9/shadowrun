// STATUS: MATCH
// DOES: [Shared] Copies the first 16-bit value of the given record to offset 0 of the object and returns the object.
// copy a 16-bit value from a pointer arg into *this, returns this (thiscall, 1 arg); twin of 005fce70
struct W16 { unsigned short v; W16* CopyFrom(const unsigned short* p); };
// FUNCTION: 005fce80
W16* W16::CopyFrom(const unsigned short* p) { v = *p; return this; }
