// STATUS: MATCH
// DOES: [Menus] Prepares a match without bots: number and race of the bots 0 for both teams, skill as in the profile.
// NAME: BotSettings_SetNoBots
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Ent { char pad[0xf8]; int f8; int fc; };
struct Src { char pad[0x2d0]; unsigned h; };
extern Src* g_src_1279fd8;
struct Table { Ent* Lookup(const unsigned* h); };
extern Table g_table_1953dcc;

struct Pair { int a; int b; };
extern Pair g_p0_10c76bc;
extern Pair g_p1_10c76c4;
extern Pair g_p2_10c76cc;
extern bool g_flag_10e144c;

// FUNCTION: 00414590
void Sound_ResetListenerState()
{
  NetLock lock;
  unsigned h = g_src_1279fd8->h;
  Ent* e = g_table_1953dcc.Lookup(&h);
  g_p0_10c76bc.a = 0;
  g_p1_10c76c4.a = e->f8;
  g_p2_10c76cc.a = 0;
  g_p0_10c76bc.b = 0;
  g_p1_10c76c4.b = e->fc;
  g_p2_10c76cc.b = 0;
  g_flag_10e144c = true;
}
