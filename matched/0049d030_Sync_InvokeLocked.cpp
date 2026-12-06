// STATUS: 90.0% this and the critical-section pointer are swapped between edi/esi (original: this in edi, cs in esi)
// Sync_InvokeLocked: __thiscall member (ecx = this). Enters the critical section at this+0xc, interlocked
// increments the counter at this+0x24, calls FindOrInsertValue and AssignNodeRefChecked on its result, decrements
// the counter and leaves the section.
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
};

struct Sync {
  char pad_0[0xc];
  SyncInner inner;
  MapNode* FindOrInsertValue(int a);
  void InvokeLocked(int a, int b);
};

// FUNCTION: 0049d030
void Sync::InvokeLocked(int a, int b) {
  SyncInner* in = &inner;
  EnterCriticalSection(&in->cs);
  InterlockedIncrement(&inner.refcount);
  MapNode* n = FindOrInsertValue(a);
  n->AssignNodeRefChecked(b);
  InterlockedDecrement(&in->refcount);
  LeaveCriticalSection(&in->cs);
}
