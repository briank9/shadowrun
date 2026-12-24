// STATUS: MATCH
// DOES: [Network] Destroys the manager for dedicated servers with its settings, its server list and its list of known players.
// NAME: sr::DSManager::~DSManager
// Non-virtual dtor: EH states 0 = base (0x6efc20), 1 = critical section at +0x18, 2 = Array<T> at +0x50;
// T280 at +0x68 and the WS at +0x338 get no states. WS release: `char* p = s - 4;` local loads s before g_heap.
extern void* g_heap;                                   // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) { char* p = s - 4; Mem_FreeOrRelease(p, g_heap); } } };

struct T280 { int d[0xa0]; ~T280(); };                 // 0x6efca0

template<class T> struct Array {
  T* data;
  int capacity;
  ~Array() { if (data) delete[] data; }
};

struct CritSec {
  int cs[6];
  int pad[8];
  ~CritSec() { DeleteCriticalSection(cs); }
};

struct Base { int d[6]; ~Base(); };                    // 0x6efc20

struct LockedObj : Base {
  CritSec lock;                                        // +0x18
  Array<T280> arr;                                     // +0x50
  int pad_58[4];
  T280 t;                                              // +0x68
  int pad_2e8[0x14];
  WS name;                                             // +0x338
  ~LockedObj();
};

// FUNCTION: 0071c870
LockedObj::~LockedObj() {}
