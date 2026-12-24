// STATUS: MATCH
// DOES: [Player] Loads the profile record of the active player.
// NAME: Profile_LoadForActiveUser
struct Loader {
  unsigned Load(unsigned* idx);
};
extern Loader g_loader;                                // 0x1953dcc
struct Cfg {
  char p0[0x20];
  unsigned f20;
};
extern Cfg* g_cfg;                                     // 0x1279fd8

struct Obj {
  char p0[0x40];
  unsigned f40;
  void LoadCacheEntryForIndex();
};

// FUNCTION: 004554a0
void Obj::LoadCacheEntryForIndex() {
  f40 = 0;
  if (g_cfg->f20 < 4) {
    unsigned tmp = g_cfg->f20;
    f40 = g_loader.Load(&tmp);
  }
}
