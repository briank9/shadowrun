// STATUS: MATCH
// FUNCTION: 00959910
struct S959 { char pad[0x11c]; unsigned char f11c; int f120; unsigned char f124; void Set(int v, unsigned char c); };
void S959::Set(int v, unsigned char c) { f11c = 1; f120 = v; f124 = c; }
