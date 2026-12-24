// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Adds a place for several bots to the list of places a group has to defend.
// NAME: sr::teamp_defend::AddSharedPlace
#define _SECURE_SCL 0
#include <vector>
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

template<class T> struct GameAlloc : std::allocator<T> {
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() {}
  template<class U> GameAlloc(const GameAlloc<U>&) {}
  T* allocate(size_t n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return (T*)p;
  }
  void deallocate(T* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Node;
struct List3c {
  int al;
  Node* head;
  int size;
  int last;
  Node* Buy();                  // 0x46c750
  List3c() { head = Buy(); size = 0; last = -1; }
};

struct Item {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  Vec3 pos;
  List3c l;
  Item(const Vec3& p) { pos = p; }
};

struct Owner {
  char pad_0[0x3ac];
  std::vector<Item*, GameAlloc<Item*> > items;
  void Add(const Vec3& p);
};

// FUNCTION: 0084e320
void Owner::Add(const Vec3& p)
{
  Item* it = new Item(p);
  items.push_back(it);
}
