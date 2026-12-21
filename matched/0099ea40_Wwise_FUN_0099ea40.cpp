// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Ctx { char pad[4]; int m; void DoThing(); };
// FUNCTION: 0099ea40
int __stdcall Wwise_FUN_0099ea40(Ctx* p) { int r = 0x26; int one = 1; if (p->m == one) { r = one; p->DoThing(); } return r; }
