// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Finds a registered menu class by its name, guarded for several threads.
// NAME: XuiFindClassLocked
#include <windows.h>
extern CRITICAL_SECTION DAT_01987238;
struct HashEntry { char pad0[8]; unsigned int f8; };
struct HashTable { HashEntry* ContainsStringKey(unsigned int key); };
extern HashTable DAT_019874f0;
// FUNCTION: 00b7acca
unsigned int __stdcall Registry_LookupFieldLocked(unsigned int param_1) {
  unsigned int r;
  EnterCriticalSection(&DAT_01987238);
  HashEntry* e = DAT_019874f0.ContainsStringKey(param_1);
  if (e == 0) r = 0;
  else r = e->f8;
  LeaveCriticalSection(&DAT_01987238);
  return r;
}
