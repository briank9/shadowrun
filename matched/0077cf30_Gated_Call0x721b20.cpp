// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] On the server: tells all machines which spell or item this player has on a button; does nothing elsewhere.
// NAME: srPlayer_BroadcastBinding
struct Gated;
struct GateMgr { char pad[0x10d]; bool enabled; Gated* T(Gated* s, int a, int b, int c, int d); };
extern GateMgr* g_gateMgr;
struct Gated { Gated* Call(int a, int b, int c, int d); };
// FUNCTION: 0077cf30
Gated* Gated::Call(int a, int b, int c, int d) { if (g_gateMgr->enabled) return g_gateMgr->T(this, a, b, c, d); return this; }
