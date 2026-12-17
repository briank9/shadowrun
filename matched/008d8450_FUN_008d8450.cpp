// STATUS: MATCH
struct Objd8 { char pad_0[0xd8]; int x; int y; void Set(int a, int b); };
// FUNCTION: 008d8450
void Objd8::Set(int a, int b) { x = a; y = b; }
