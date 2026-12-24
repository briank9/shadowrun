// STATUS: MATCH
// DOES: [Menus] Chooses the bots for a quick match: their number, skill (from the profile) and race for both teams.
// NAME: BotSettings_ChooseForQuickMatch
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Ent { char pad[0xf8]; int v[2]; };
struct Src { char pad[0x2d0]; unsigned h; };
extern Src* g_src_1279fd8;
struct Table { Ent* Lookup(const unsigned* h); };
extern Table g_table_1953dcc;

struct StateTab { int state[2]; int val[2]; int zero[2]; };
extern StateTab g_tab_10c76bc;
extern int g_mode_109ac40;
extern bool g_flag_10e144c;
struct Slots { void CallTwo(); };
extern Slots* g_slotsA_11e20f0;
extern Slots* g_slotsB_11e20f4;

// FUNCTION: 00414640
void Audio_AdvanceStateCycle()
{
  NetLock lock;
  unsigned h = g_src_1279fd8->h;
  Ent* e = g_table_1953dcc.Lookup(&h);
  int mode = g_mode_109ac40;
  for (int i = 0; i < 2; i++) {
    switch (mode) {
    case 1: g_tab_10c76bc.state[i] = 2; break;
    case 2: g_tab_10c76bc.state[i] = 3; break;
    case 3: g_tab_10c76bc.state[i] = 4; break;
    case 4: g_tab_10c76bc.state[i] = 5; break;
    case 5: g_tab_10c76bc.state[i] = 6; break;
    case 6: g_tab_10c76bc.state[i] = 7; break;
    case 7: g_tab_10c76bc.state[i] = 8; break;
    case 8: g_tab_10c76bc.state[i] = 0; break;
    case 0: g_tab_10c76bc.state[i] = 1; break;
    default: g_tab_10c76bc.state[i] = 1; break;
    }
    g_tab_10c76bc.val[i] = e->v[i];
    g_tab_10c76bc.zero[i] = 0;
  }
  g_flag_10e144c = true;
  if (g_slotsA_11e20f0) g_slotsA_11e20f0->CallTwo();
  if (g_slotsB_11e20f4) g_slotsB_11e20f4->CallTwo();
}
