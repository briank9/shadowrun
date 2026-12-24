// STATUS: MATCH
// DOES: [Loading] Puts a loaded resource into the cache.
// NAME: ResourceCache_Store
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);

struct MapNode {
  void AssignNodeRefChecked(int b);
};

struct SyncInner {
  char cs[0x18];
  long refcount;
  void Lock() { EnterCriticalSection(cs); InterlockedIncrement(&refcount); }
  void Unlock() { InterlockedDecrement(&refcount); LeaveCriticalSection(cs); }
};

struct Guard {
  SyncInner* m;
  Guard(SyncInner* p) : m(p) { m->Lock(); }
  ~Guard() { m->Unlock(); }
};

struct Sync {
  char pad_0[0xc];
  SyncInner inner;
  MapNode* FindOrInsertValue(int a);
  void InvokeLocked(int a, int b);
};

// FUNCTION: 0049d030
void Sync::InvokeLocked(int a, int b) {
  inner.Lock();
  MapNode* n = FindOrInsertValue(a);
  n->AssignNodeRefChecked(b);
  inner.Unlock();
}
