// STATUS: MATCH
// DOES: [Files] Handles the waiting requests of all queues until one of them still has work left.
// NAME: IO::RequestQueue::ProcessAll
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Entry {
  bool RunUntilDeadline(float t);
};

extern _CRITICAL_SECTION g_registryCs;
extern Entry** g_registryItems;
extern int g_registryCount;

// FUNCTION: 00475140
bool Registry_AnyMatchLocked(float t)
{
  ScopedLock lock(&g_registryCs);
  for (int i = 0; i < g_registryCount; i++) {
    Entry* e = g_registryItems[i];
    if (e && e->RunUntilDeadline(t))
      return true;
  }
  return false;
}
