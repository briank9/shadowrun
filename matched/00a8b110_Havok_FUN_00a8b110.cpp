// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Ic { int v; void Set(const int* s); };
// FUNCTION: 00a8b110
void Ic::Set(const int* s) { v = *s; }
