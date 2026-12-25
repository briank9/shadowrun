// STATUS: MATCH
// DOES: [Scripts] Finds out which special word a text contains: %flag% 1, tree 2, strangle 3, minion 4, amgrenade 5, none 0.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Str_ClassifyPlayerMode: "%flag%" -> 1, else which players:* substring the name holds (2..5), else 0
#include <string.h>
#include <wchar.h>
#pragma intrinsic(wcscmp)

struct WString { wchar_t* s; };

// FUNCTION: 0076ec50
int Str_ClassifyPlayerMode(const WString& name) {
  if (wcscmp(name.s, L"%flag%") == 0) return 1;
  if (wcsstr(name.s, L"players:tree")) return 2;
  if (wcsstr(name.s, L"players:strangle")) return 3;
  if (wcsstr(name.s, L"players:minion")) return 4;
  return wcsstr(name.s, L"players:amgrenade") ? 5 : 0;
}
