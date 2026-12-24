// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Destructor of the world marker panel: releases all markers and their pictures.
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


extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct String {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  ~String() {
    if (s && !InterlockedDecrement(Rc())) Free(Rc());
  }
};
struct Widget {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();
};
struct Group {
  int pad[4];
  std::vector<Widget*, GameAlloc<Widget*> > widgets;
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct Marker {
  int pad[2];
  void* owner;
  String label;
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
namespace sr {
struct HUDElement {
  virtual ~HUDElement();
  char pad4[0xb0 - 4];
};
struct HUDNavPoint : HUDElement {
  std::vector<Marker*, GameAlloc<Marker*> > markers;
  std::vector<Group*, GameAlloc<Group*> > groups;
  int padD0;
  Widget* d4;
  char padD8[0xf4 - 0xd8];
  Widget *f4, *f8, *fc;
  virtual ~HUDNavPoint();
};

// FUNCTION: 00900d80
HUDNavPoint::~HUDNavPoint() {
  if (d4) d4->Release();
  if (f4) f4->Release();
  if (f8) f8->Release();
  if (fc) fc->Release();

  int count = (int)groups.size();
  for (int i = 0; i < count; ++i) {
    Group* group = groups[i];
    unsigned n = group->widgets.size();
    for (unsigned j = 0; j != n; ++j)
      group->widgets[j]->Release();
    delete group;
  }
  groups.clear();
  for (std::vector<Marker*, GameAlloc<Marker*> >::iterator i = markers.begin(); i != markers.end(); ++i) {
    Marker* m = *i;
    (*i)->owner = 0;
    delete m;
  }
  markers.clear();
}
}
