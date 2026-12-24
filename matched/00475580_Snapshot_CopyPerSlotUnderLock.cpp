// STATUS: MATCH
// DOES: [Files] Counts the waiting requests of every queue.
// NAME: IO::RequestQueue::CountAll
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct AllocDesc { int x; };
extern AllocDesc g_intDesc;                           // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_intDesc) T[n];
      if (data) {
        int c = n < capacity ? n : capacity;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};

struct SlotLock {
  _CRITICAL_SECTION cs;
  int DrainAndCount();                                // 0x00493380
};

struct Slot {
  int pad_0;
  SlotLock lock;                                      // +0x04
};

extern _CRITICAL_SECTION g_slotCs;                    // 0x01268d7c
extern Slot** g_slots;                                // 0x01268d74
extern int g_slotCount;                               // 0x01268d78

// FUNCTION: 00475580
void Snapshot_CopyPerSlotUnderLock(Array<int>* out)
{
  ScopedLock lock(&g_slotCs);
  int n = g_slotCount;
  out->Resize(n);
  for (int i = 0; i < n; i++) {
    Slot* s = g_slots[i];
    if (s) {
      ScopedLock l(&s->lock.cs);
      int v = s->lock.DrainAndCount();
      out->data[i] = v;
    } else {
      out->data[i] = 0;
    }
  }
}
