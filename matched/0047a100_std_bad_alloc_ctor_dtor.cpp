// STATUS: MATCH (dead if(false){WS t; throw} blocks in Def() stand in for an LTCG-inlined, potentially-throwing Def ctor: EH states 0-5 + trailing -1 store)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Copies all sections of one settings file object into another.
// NAME: ConfigFile::Assign
// Def::operator=: reset (dtor + placement re-ctor) when non-empty, copy the two WS, the ints, then deep-copy the child list.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                   // 0x011e86d8
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
  WS& operator=(const WS& o) { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };

template<class T> struct Array { T* data; int capacity; Array() : data(0), capacity(0) {} };
struct Owner {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  char* dirty;
  WS name;
  int pad[7];
  Owner(char* d, const Owner& o);   // 0x494190
};
struct SA { int count; int count2; Array<Owner*> a; Array<WS> b;
  SA() : count(0), count2(0) {}
  ~SA();
  void Grow(int n);
  __forceinline int Count() const { return count; }        // 0x4778d0
};
struct Def {
  char flag;
  int f4;
  int f8;
  SA list;
  WS a;
  WS b;
  __forceinline Def() : f4(0), f8(0) { flag = 0; if (false) { WS t; throw 0; } if (false) { WS t; throw 0; } }
  ~Def();                  // 0x478220
  Def& operator=(const Def& o);
};

// FUNCTION: 0047a100
Def& Def::operator=(const Def& o)
{
  int c = list.count;
  if (c != 0) {
    this->~Def();
    new (this) Def();
  }
  a = o.a;
  b = o.b;
  flag = 0;
  f4 = o.f4;
  f8 = o.f8;
  int n = o.list.count;
  list.Grow(n);
  for (int i = 0; i < o.list.Count(); i++) {
    Owner* src = o.list.a.data[i];
    list.a.data[i] = new Owner((char*)this, *src);
    list.b.data[i] = list.a.data[i]->name;
  }
  return *this;
}
