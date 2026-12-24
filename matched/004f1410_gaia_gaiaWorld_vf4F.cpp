// STATUS: MATCH
// DOES: [Player] Runs a step for all players after a saved game was loaded.
// NAME: gaia::gaiaWorld::FinishLoadPlayers
// gaia::gaiaWorld::vf4F: the global sub-object at +0x9c: release inactive nodes, then virtual slot 0x48 on each valid entry.
extern char* g_gaia_1279074;   // [0x1279074]

typedef void (__thiscall *VFn)(void* self);

struct Pool {
  int ReleaseInactiveNodes();
  void* GetNthValidEntry(int i);
};

namespace gaia {
struct gaiaWorld {
  void vf4F();
};
}

// FUNCTION: 0x004f1410
void gaia::gaiaWorld::vf4F() {
  Pool* p = (Pool*)(g_gaia_1279074 + 0x9c);
  int n = p->ReleaseInactiveNodes();
  int i = 0;
  if (n > 0) {
    do {
      void* e = p->GetNthValidEntry(i);
      VFn f = (VFn)((*(void***)e)[0x48 / 4]);
      f(e);
      i = i + 1;
    } while (i < n);
  }
}
