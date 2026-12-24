// STATUS: MATCH
// DOES: [Files] Lists the names of the threads that own the queues for file requests.
// NAME: IO::RequestQueue::GetThreadNames
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct AllocDesc { int x; };
extern AllocDesc g_stringDesc;                           // 0x011e86e0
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
      T* nd = new (g_stringDesc) T[n];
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

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct RefString {
  char* s;
  RefString() : s(0) {}
  long* Rc() const { return (long*)(s - 4); }
  ~RefString() {
    if (s && InterlockedDecrement(Rc()) == 0) {
      long* header = Rc();
      Mem_FreeOrRelease(header, g_heap);
    }
  }
  RefString& operator=(const RefString& rhs) {
    if (s && InterlockedDecrement(Rc()) == 0) {
      long* header = Rc();
      Mem_FreeOrRelease(header, g_heap);
    }
    s = rhs.s;
    if (s) InterlockedIncrement(Rc());
    return *this;
  }
  RefString& operator=(const char* text);             // 0x00467930
};

struct Descriptor {
  int pad;
  const char* name;
};
struct Slot {
  int pad;
  _CRITICAL_SECTION cs;
  int rest[6];
  Descriptor* desc;                                  // +0x34
};

extern _CRITICAL_SECTION g_slotCs;                    // 0x01268d7c
extern Slot** g_slots;                                // 0x01268d74
extern int g_slotCount;                               // 0x01268d78

// FUNCTION: 00475c70
void Vec_CopyRefArrayLocked(Array<RefString>* out)
{
  ScopedLock lock(&g_slotCs);
  int n = g_slotCount;
  out->Resize(n);
  for (int i = 0; i < n; ++i) {
    Slot* s = g_slots[i];
    if (s) {
      ScopedLock l(&s->cs);
      out->data[i] = s->desc->name;
    } else {
      out->data[i] = "<Unknown>";
    }
  }
}
