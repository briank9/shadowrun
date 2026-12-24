// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Tells whether enough time has passed to report the same kind of thing about somebody again.
// NAME: sr::sitAware::CanCallOut
#define _SECURE_SCL 0
#include <vector>

struct Timer {
  double start, end;
};
struct Entry {
  unsigned type;
  Timer* timers;
  char pad[8];
};
struct Clock {
  char pad[0x30];
  double time;
};
extern Clock* g_clock;
struct Table {
  char pad[0x7c];
  double* thresholds;
  char pad80[0x18];
  std::vector<Entry> entries;
  bool CheckThresholdEntry(int type, const unsigned& key);
};

template<class T> __forceinline T Tn(T x){ return x ? x : x; }
// FUNCTION: 008b9240
bool Table::CheckThresholdEntry(int type, const unsigned& key) {
  unsigned index = key;
  int slot = type;
  if (index >= entries.size())
    return false;
  if (type == 4 || type == 5)
    slot = 2;
  if (g_clock->time - entries[Tn(index)].timers[slot].start < thresholds[type])
    return false;
  return true;
}
