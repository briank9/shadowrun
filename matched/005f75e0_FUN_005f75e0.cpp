// STATUS: MATCH
struct ZA { char pad_0[0x10]; int a; short b; void ZeroA(); };

// FUNCTION: 005f75e0
void ZA::ZeroA() { a = 0; b = 0; }
