// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Gives a bot a free place to defend, picked by chance, and a new one after some time.
// NAME: sr::srSquad::GetDefendPlace
#define _SECURE_SCL 0
#include <vector>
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
  __declspec(noinline) pointer allocate(size_type n) {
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


struct Obj {
  int pad;
  unsigned handle;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


struct Handle {
  unsigned h;
  __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
  void Set(Obj* p) { if (p) h = p->handle; else h = 0; }
};
struct Entry {
  int pad[3];
  Handle owner;
};
struct Clock {
  char pad[0x30];
  double time;
};
extern Clock* g_clock;
int Rand_NextWord();
#define SLOT4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct Settings {
  SLOT4(a0) SLOT4(a1) SLOT4(a2) SLOT4(a3) SLOT4(a4) SLOT4(a5) SLOT4(a6) SLOT4(a7)
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual double Get(int option, int key);
};
extern Settings* g_settings;

struct Squad {
  SLOT4(a0) SLOT4(a1) SLOT4(a2) SLOT4(a3) SLOT4(a4) SLOT4(a5) SLOT4(a6) SLOT4(a7)
  SLOT4(b0) SLOT4(b1) SLOT4(b2) SLOT4(b3) SLOT4(b4) SLOT4(b5) SLOT4(b6) SLOT4(b7)
  SLOT4(c0) SLOT4(c1) SLOT4(c2) SLOT4(c3) SLOT4(c4)
  virtual void v54();
  virtual int GetKey();
  char pad4[0x3a0 - 4];
  Entry** first;
  Entry** last;
  Entry* FindOrAllocate(Obj* target, double* lastTime);
};
#undef SLOT4

// FUNCTION: 0084b4b0
Entry* Squad::FindOrAllocate(Obj* target, double* lastTime) {
  double now = g_clock->time;
  double elapsed = now - *lastTime;
  Settings* cfg = g_settings;
  if (!(elapsed > cfg->Get(27, GetKey()))) {
    Entry** end = last;
    for (Entry** p = first; p != end; ++p)
      if ((*p)->owner.Get() == target) return *p;
  }
  Entry** end = last;
  for (Entry** p = first; p != end; ++p) {
    if ((*p)->owner.Get() == target) {
      (*p)->owner.Set(0);
      break;
    }
  }
  std::vector<Entry*, GameAlloc<Entry*> > available;
  for (Entry** p = first; p != end; ++p)
    if (!(*p)->owner.Get()) available.push_back(*p);

  // The original selection assumes at least one entry is free.
  int n = (int)available.size();
  Entry* entry = available[Rand_NextWord() % n];
  entry->owner.Set(target);
  *lastTime = g_clock->time;
  return entry;
}
