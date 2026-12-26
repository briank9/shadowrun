// STATUS: MATCH
// DOES: [Image] Stores the second argument at +0x50 of the first argument and returns the old value at +0x50 of the first argument; virtual function 0C in the vtable 00ff36d8.
// NAME: Obj_StoreValues_00bab91e
struct S50 { char pad_0[0x50]; int m50; };

// FUNCTION: 00bab91e
int __stdcall Swap50(S50* s, int v) { int old = s->m50; s->m50 = v; return old; }
