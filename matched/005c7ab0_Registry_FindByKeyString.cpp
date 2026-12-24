// STATUS: MATCH
// DOES: [AI] Finds a behaviour of an AI by its name.
// NAME: gaia::AI::FindState
// Registry_FindByKeyString: returns the id (+8) of the first entry in the pointer vector (0x100..0x104) whose
// name (+0x1c, wide string) equals the key; 0 for a blank key or no hit.
#include <string.h>
#pragma intrinsic(wcscmp)
struct WString {
  const wchar_t* p;
  bool IsBlank();                                  // 0x466dc0
};
inline bool operator!=(const WString& a, WString b) {
  if (a.p == 0) { if (b.p == 0) return false; return true; }
  if (b.p == 0) return true;
  return wcscmp(a.p, b.p) != 0;
}
struct Entry {
  char pad_0[8];
  int id;                // 0x08
  char pad_c[0x10];
  WString name;          // 0x1c
};
struct Registry {
  char pad_0[0x100];
  Entry** first;         // 0x100
  Entry** last;          // 0x104
  int Find(WString& key);
};

// FUNCTION: 005c7ab0
int Registry::Find(WString& key) {
  if (key.IsBlank())
    return 0;
  for (Entry** it = first; it != last; ++it) {
    if (!((*it)->name != key)) return (*it)->id;
  }
  return 0;
}
