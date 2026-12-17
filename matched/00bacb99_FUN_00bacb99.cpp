// STATUS: MATCH
// stdcall: stores the second arg at +0x16c.
struct S16c { char pad_0[0x16c]; int m16c; };

// FUNCTION: 00bacb99
void __stdcall SetF16c(S16c* s, int v) { s->m16c = v; }
