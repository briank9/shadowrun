// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Loads the pause panel: its number, place and pictures.
// NAME: sr::HUDPause::Load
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

struct Item;

extern unsigned int DAT_0195a1d4;
extern int DAT_01957920;

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Serialize(void* p, int size);       // +0x18
};
struct Ctx {
    char pad_0[0xc];
    int count;            // +0x0c
};
struct TableFinder {
    int v;
    unsigned int FindIndexBinary(unsigned int* key, unsigned int tbl);   // 0x48dec0
};
Item* __cdecl Serial_CreateObjectFromClass(Stream* s, Ctx* c, int n, int cls);

inline unsigned int MapId(unsigned int* key) { TableFinder tf; return tf.FindIndexBinary(key, DAT_0195a1d4); }

namespace sr {
struct HUDElement {
    char pad_0[0xb0];
    void vf01(Stream* s, unsigned int idx, Ctx* c);   // 0x79e9a0
};
struct HUDPause : HUDElement {
    int f_b0;
    int f_b4[2];
    int f_bc;
    int f_c0;
    std::vector<Item*, GameAlloc<Item*> > items;   // +0xc4
    void vf01(Stream* s, unsigned int* key, Ctx* c);
};

// FUNCTION: 0091e770
void HUDPause::vf01(Stream* s, unsigned int* key, Ctx* c)
{
    HUDElement::vf01(s, MapId(key), c);
    if (c->count > 0) return;
    s->Serialize(&f_b0, 4);
    s->Serialize(f_b4, 8);
    s->Serialize(&f_bc, 4);
    s->Serialize(&f_c0, 4);
    int n;
    s->Serialize(&n, 4);
    items.reserve(n);
    for (int i = 0; i < n; i++) {
        Item* o = Serial_CreateObjectFromClass(s, c, 4, DAT_01957920);
        items.push_back(o);
    }
}
}
