// STATUS: MATCH
// DOES: [Core] Constructor of a lock with several readers and one writer: critical section and event.
// NAME: MultiReadLock_ctor
// Sync_InitCritSectionAndEvent: InitializeCriticalSection on the object, creates a manual-reset event at +0x1c, returns this.
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* attr, int manual, int initial, const char* name);

struct SyncObj {
  char pad_0[0x18];
  int a;         // +0x18
  void* ev;      // +0x1c
  int b;         // +0x20
  SyncObj* Init();
};

// FUNCTION: 00bbb610
SyncObj* SyncObj::Init() {
  InitializeCriticalSection(this);
  a = 0;
  ev = CreateEventA(0, 1, 1, 0);
  b = 0;
  return this;
}
