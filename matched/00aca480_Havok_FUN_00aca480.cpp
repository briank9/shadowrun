// STATUS: MATCH
struct S { char pad_0[4]; unsigned short s4; unsigned char b6; unsigned char b7; void Init(); };
// FUNCTION: 00aca480
void S::Init() { s4 = 0; b6 = 0; b7 = 1; }
