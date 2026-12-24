// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Player] Takes over the second note of weapons and items as the first one.
// NAME: sr::srPlayer::UseSavedEquipment
#include <new>
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                           // 0x011e86e0
extern void* g_heap;                                    // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

void* __stdcall Mem_AllocWithTlsHeap(unsigned int bytes, int heap);
struct E8 {
  static __forceinline void* operator new[](unsigned bytes, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(bytes, d.x);
    if (!p) throw std::bad_alloc();
    return p;
  }
  int a, b;
  E8();                                                 // 0x409360
};

struct Inner {
  E8* data;
  int capacity;
  Inner();                                              // 0x4e62c0
  ~Inner();                                             // 0x4e62d0
  __forceinline Inner& operator=(const Inner& o) {
    if (this != &o) {
      int n = o.capacity;
      if (n > 0) {
        const E8* src = o.data;
        if (n != capacity) {
          if (data) delete[] data;
          capacity = n;
          data = new (g_allocDesc) E8[n];
        }
        for (int i = 0; i < capacity; i++) data[i] = src[i];
      } else if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
      }
    }
    return *this;
  }
};

struct Outer {
  Inner* data;
  int capacity;
  __forceinline Outer& operator=(const Outer& o);
};

Outer& Outer::operator=(const Outer& o) {
  if (this != &o) {
    int n = o.capacity;
    if (n > 0) {
      const Inner* src = o.data;
      if (n != capacity) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Inner[n];
      }
      for (int i = 0; i < capacity; i++) data[i] = src[i];
    } else if (data) {
      delete[] data;
      capacity = 0;
      data = 0;
    }
  }
  return *this;
}

struct Slot {
  int a, b;
  Slot& operator=(const Slot& v) { a = v.a; b = v.b; return *this; }
};

namespace sr {
struct srPlayer {
  char pad0[0x3a4];
  bool b3a4[2];
  Slot slots[4][2];
  int values[4][2];
  int state[4][2];
  Outer lists[2];
  void vf54();
};

// FUNCTION: 00786430
void srPlayer::vf54()
{
  b3a4[0] = b3a4[1];
  for (int i = 0; i < 4; ++i) {
    slots[i][0].a = slots[i][1].a;
    slots[i][0].b = slots[i][1].b;
    values[i][0] = values[i][1];
    state[i][0] = state[i][1];
  }
  lists[0] = lists[1];
}
}
