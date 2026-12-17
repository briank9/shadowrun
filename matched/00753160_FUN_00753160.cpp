// STATUS: MATCH (unlisted_4560)
// stdcall: two zero stores into a struct at +0x244 / +0x248.
struct O { char pad_0[0x244]; int a; int b; };

// FUNCTION: 00753160
void __stdcall F_00753160(O* o) { o->a = 0; o->b = 0; }
