// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Closes the current page of the background writer; can also begin a new file.
// NAME: Generic::Spooler::ClosePage
#define _SECURE_SCL 0
#include <list>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile*, long, long);
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void*, unsigned long, unsigned long, unsigned long);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
int Stub_ReturnZero_004811c0(const wchar_t* msg);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct WS {
  char* s;
  WS& operator=(const WS& o);      // 0x438c00
  WS& operator=(const char* p);    // 0x467930
};

struct Page {
  volatile long used;
  volatile long refs;
  WS name;
  Page() { name.s = 0; used = 0; refs = 0; }
};

struct Spooler {
  char pad_0[0x1c];
  void* event;
  char pad_20[0x2c - 0x20];
  Page* current;
  int pad_30;
  volatile long writers;
  _CRITICAL_SECTION cs;
  int pad_50;
  std::list<Page*, GameAlloc<Page*> > full;
  void PushFull(Page* p) { full.push_back(p); }
  bool AllocBuffer(const WS* name);
};

// FUNCTION: 004916d0 ?AllocBuffer@Spooler@@QAE_NPBUWS@@@Z
bool Spooler::AllocBuffer(const WS* name)
{
  bool r = false;
  ScopedLock lock(&cs);
  Page* old = current;
  if (name != 0 || old->used > 0) {
    long v = old->refs;
    long prev;
    do {
      prev = v;
      v = InterlockedCompareExchange(&old->refs, prev + 0x80000000, prev);
    } while (prev != v);
    if (name != 0) {
      old->name = *name;
      if (((int*)old->name.s)[-1] > 1)
        old->name = old->name.s;
    }
    void* mem = VirtualAlloc(0, 0x10000, 0x3000, 4);
    Page* page = mem ? new (mem) Page : 0;
    if (page == 0 && Stub_ReturnZero_004811c0(L"Spooler couldn't allocate memory"))
      __debugbreak();
    current = page;
    PushFull(old);
    SetEvent(event);
    r = true;
  }
  return r;
}
