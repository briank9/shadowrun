// STATUS: MATCH (unlisted batch unlisted_4467)
// DOES: [Core] Puts an object into the list of all receivers with waiting messages.
struct Sub { void Call(const int* p); };
struct G { char pad_0[0x30]; Sub s; };
extern G* g_1279084;

// FUNCTION: 004f0fa0
void FUN_004f0fa0(int x) { g_1279084->s.Call(&x); }
