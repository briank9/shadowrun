// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Destructor of the essence bar: releases its pictures.
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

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

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};

struct Item {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();
};
typedef std::vector<Item*, GameAlloc<Item*> > ItemVec;

namespace sr {
struct HUDElement {
  HUDElement(int a);
  virtual ~HUDElement();
  char pad_4[0x110 - 4];
};
struct HUDEssence : HUDElement {
  WS name;                                         // +0x110
  char pad_114[0x124 - 0x114];
  ItemVec v0, v1, v2, v3, v4, v5, v6, v7;           // +0x124
  virtual ~HUDEssence();
};

// FUNCTION: 00935de0 ??1HUDEssence@sr@@UAE@XZ
HUDEssence::~HUDEssence() {
  unsigned i;
  for (i = 0; i < v0.size(); i++) v0[i]->Release();
  for (i = 0; i < v1.size(); i++) v1[i]->Release();
  for (i = 0; i < v2.size(); i++) v2[i]->Release();
  for (i = 0; i < v3.size(); i++) v3[i]->Release();
  for (i = 0; i < v4.size(); i++) v4[i]->Release();
  for (i = 0; i < v5.size(); i++) v5[i]->Release();
  for (i = 0; i < v6.size(); i++) v6[i]->Release();
  for (i = 0; i < v7.size(); i++) v7[i]->Release();
}
}
