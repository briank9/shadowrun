// STATUS: MATCH
struct Ob { short s0; unsigned char b2; unsigned char pad3; unsigned char b4; Ob* Init(); };
// FUNCTION: 00abac30
Ob* Ob::Init() { s0 = 0x11; b2 = 1; b4 = 1; return this; }
