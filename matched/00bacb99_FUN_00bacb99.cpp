// STATUS: MATCH
// DOES: [Image] Stores the second argument at +0x16c of the first argument.
// NAME: Obj_StoreValues_00bacb99
// stdcall: stores the second arg at +0x16c.
struct S16c { char pad_0[0x16c]; int m16c; };

// FUNCTION: 00bacb99
void __stdcall SetF16c(S16c* s, int v) { s->m16c = v; }
