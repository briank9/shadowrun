// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] If the value at +0x04 of the argument differs from 1, returns 38; otherwise calls 009bf280 on the argument and returns 1.
struct Ctx { char pad[4]; int m; void DoThing(); };
// FUNCTION: 0099ea40
int __stdcall Wwise_FUN_0099ea40(Ctx* p) { int r = 0x26; int one = 1; if (p->m == one) { r = one; p->DoThing(); } return r; }
