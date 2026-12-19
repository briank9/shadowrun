// STATUS: 42.4%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Ctx { char pad[4]; int m; void DoThing(); };
// FUNCTION: 0099ea40
int __stdcall Wwise_FUN_0099ea40(Ctx* p) { if (p->m == 1) { p->DoThing(); return 1; } return 0x26; }
