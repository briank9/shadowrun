// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Frees all pictures of a picture story.
// NAME: BaseVignette::FreePictures
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_011e18b8;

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

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };

struct Obj { virtual ~Obj(); };
struct JB { int a; int b; };
struct Job : JB { Obj* obj; void* buf; int e; bool done; Job& operator=(const Job& o){JB::operator=(o);obj=o.obj;buf=o.buf;e=o.e;done=o.done;return *this;} };
struct IRef { virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall Release(); };
struct Pair;

void Tls_IsEntryRegistered(float t);
void __stdcall Factory_ConnectPair(Pair* p, int f);
void __stdcall Global_ConditionalUpdate(int f);

struct Pool {
  char pad_0[0x64];
  std::vector<WS, GameAlloc<WS> > names;     // 0x64
  char pad_74[0x10];
  std::vector<Job, GameAlloc<Job> > jobs;    // 0x84
  std::vector<IRef*, GameAlloc<IRef*> > refs; // 0x94
  std::vector<Pair*, GameAlloc<Pair*> > pairs; // 0xa4
  void WaitFlushQueues();
};

// FUNCTION: 0044a310
void Pool::WaitFlushQueues() {
  std::vector<Job, GameAlloc<Job> >::iterator end = jobs.end();
  for (std::vector<Job, GameAlloc<Job> >::iterator j = jobs.begin(); j != end; ++j) {
    while (!j->done) Tls_IsEntryRegistered(1.0f);
  }
  for (std::vector<Job, GameAlloc<Job> >::iterator j = jobs.begin(); j != end; ++j) {
    if (j->buf) Mem_FreeOrRelease(j->buf, DAT_011e18b8);
    delete j->obj;
  }
  std::vector<IRef*, GameAlloc<IRef*> >::iterator re = refs.end();
  for (std::vector<IRef*, GameAlloc<IRef*> >::iterator r = refs.begin(); r != re; ++r) (*r)->Release();
  std::vector<Pair*, GameAlloc<Pair*> >::iterator pe = pairs.end();
  for (std::vector<Pair*, GameAlloc<Pair*> >::iterator p = pairs.begin(); p != pe; ++p) Factory_ConnectPair(*p, 1);
  Global_ConditionalUpdate(1);
  refs.clear();
  pairs.clear();
  names.clear();
  jobs.clear();
}
