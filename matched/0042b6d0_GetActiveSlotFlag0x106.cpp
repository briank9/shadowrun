// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Menus] Returns whether the profile of the active player has the public match preferences switched on.
// NAME: Profile_UsesMatchPreferences
struct Mgr {
  char pad_0[0x2d0];
  int idx;
};
extern Mgr* g_mgr;
extern int g_tbl[];

struct Slot {
  char pad_0[0x106];
  unsigned char flag;
};

struct Dispatch {
  Slot* Lookup(int* i);
};
extern Dispatch g_dispatch;

// FUNCTION: 0042b6d0
unsigned char GetActiveSlotFlag0x106() {
  unsigned char r = 0;
  if ((unsigned)g_mgr->idx < 4) {
    int i = g_mgr->idx;
    if (g_tbl[i] != 0) r = g_dispatch.Lookup(&i)->flag;
  }
  return r;
}
