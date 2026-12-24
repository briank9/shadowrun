// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Creates a background writer: a thread that writes log data to a file.
// NAME: Generic::Spooler::Spooler
#define _SECURE_SCL 0
#include <list>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_011e86dc;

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
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void*, unsigned long, unsigned long, unsigned long);
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const char*);
extern "C" __declspec(dllimport) int __stdcall WriteFile(void*, const void*, unsigned long, unsigned long*, void*);
int Stub_ReturnZero_004811c0(const wchar_t* msg);

struct CritSec {
  _CRITICAL_SECTION cs;
  CritSec() { InitializeCriticalSection(&cs); }
  ~CritSec() { DeleteCriticalSection(&cs); }
};

struct WS {
  char* s;
  WS() : s(0) {}
  ~WS();
  WS& operator=(const char* p);    // 0x467930
};

struct Page {
  volatile long used;
  volatile long refs;
  WS name;
  Page() { name.s = 0; used = 0; refs = 0; }
};

namespace Generic {
struct Thread {
  int f4, f8, f0c, f10, f14;
  int f18;
  Thread(int a);
  virtual ~Thread();
};
struct TriggeredThread : Thread {
  void* hThread;
  TriggeredThread(int a) : Thread(a) { hThread = CreateEventA(0, 0, 0, 0); }
  virtual ~TriggeredThread();
};
}

struct Spooler : Generic::TriggeredThread {
  WS m_path;
  void* m_handle;
  void* event;
  Page* volatile current;
  Page* volatile emergency;
  volatile long writers;
  CritSec cs;
  int pad_50;
  std::list<Page*, GameAlloc<Page*> > full;
  bool m_noFile;
  char* m_buffer;
  const void* m_data;
  unsigned long m_size;
  Spooler(int a, const char* path, const void* data, unsigned long size, bool noFile);
  virtual ~Spooler();
  void OpenWrite();   // 0x490cc0
};

inline void* AllocBuf(unsigned int n) {
  void* p = Mem_AllocWithTlsHeap(n, DAT_011e86dc);
  if (!p) throw std::bad_alloc();
  return p;
}

// FUNCTION: 00491260 ??0Spooler@@QAE@HPBDPBXK_N@Z
Spooler::Spooler(int a, const char* path, const void* data, unsigned long size, bool noFile)
  : Generic::TriggeredThread(a)
{
  m_path = path;
  m_noFile = noFile;
  m_buffer = 0;
  if (noFile)
    m_buffer = (char*)AllocBuf(0x10000);
  m_handle = 0;
  OpenWrite();
  m_data = data;
  m_size = size;
  if (!m_noFile) {
    unsigned long written;
    WriteFile(m_handle, data, size, &written, 0);
  }
  void* mem = VirtualAlloc(0, 0x10000, 0x3000, 4);
  Page* page = mem ? new (mem) Page : 0;
  if (page == 0 && Stub_ReturnZero_004811c0(L"Spooler couldn't allocate memory!"))
    __debugbreak();
  current = page;
  emergency;
  mem =VirtualAlloc(0, 0x10000, 0x3000, 4);
  emergency = mem ? new (mem) Page : 0;
  if (emergency == 0 && Stub_ReturnZero_004811c0(L"Spooler couldn't allocate memory for Emergency Block!"))
    __debugbreak();
  event = CreateEventA(0, 0, 0, 0);
  writers = 0;
}
