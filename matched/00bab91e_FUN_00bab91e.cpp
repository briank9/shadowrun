// STATUS: MATCH
struct S50 { char pad_0[0x50]; int m50; };

// FUNCTION: 00bab91e
int __stdcall Swap50(S50* s, int v) { int old = s->m50; s->m50 = v; return old; }
