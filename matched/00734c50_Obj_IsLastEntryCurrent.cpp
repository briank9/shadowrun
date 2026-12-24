// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Tells whether the statistics screen is on top of the screens that are open during a match.
// NAME: sr::XUIHudManager::IsStatsScreenOnTop
#define _SECURE_SCL 0
#include <vector>
struct Entry;
struct Manager {
  char pad[0x68];
  Entry* current;
};
extern Manager* g_manager;
extern Entry* g_current;
struct Obj {
  char pad[0x40];
  std::vector<Entry*> entries;
  Entry* Last() {
    if (!entries.size()) return 0;
    return entries[entries.size() - 1];
  }
  int IsLastEntryCurrent();
};

// FUNCTION: 00734c50
int Obj::IsLastEntryCurrent() {
  if (Last() && Last() == g_current && g_manager->current == g_current)
    return 1;
  return 0;
}
