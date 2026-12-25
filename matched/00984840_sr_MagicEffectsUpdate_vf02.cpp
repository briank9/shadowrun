// STATUS: MATCH
// DOES: [Network] Signs an update for the effects of magic on to all magic objects that a character has.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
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

namespace sr {
struct MagicEffectsUpdate;
typedef std::vector<MagicEffectsUpdate*, GameAlloc<MagicEffectsUpdate*> > V;
struct Ent {
  int f0;
  int field_4;
  char pad_8[0xc0 - 8];
  V vec;
};
struct Registry {
  bool ContainsByte(int v);   // 0x7d85e0
  Ent* Get(int v);            // 0x7d5fb0
};

struct MagicEffectsUpdate {
  virtual void vf00();
  virtual void vf01();
  char pad_4[0x272 - 4];
  unsigned char field_272;
  char pad_273[0x2c40 - 0x273];
  unsigned char flags[4][9];
  char pad_2c64[0x2d60 - 0x2c64];
  int ptrs[9];
  int counts[4];
  Registry* GetRegistry();   // 0x982780
  void vf02(int idx);
};

// FUNCTION: 00984840
void MagicEffectsUpdate::vf02(int idx) {
  Registry* r = GetRegistry();
  vf01();
  counts[idx] = 0;
  int* p = ptrs;
  for (int i = 0; i < 9; i++, p++) {
    if (r->ContainsByte(i)) {
      Ent* e = r->Get(i);
      e->vec.push_back(this);
      counts[idx]++;
      flags[idx][i] = 1;
      if (e) *p = e->field_4; else *p = 0;
    } else {
      flags[idx][i] = 0;
      *p = 0;
    }
  }
  field_272 = 0;
}
}
