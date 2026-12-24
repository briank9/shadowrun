// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Physics] Creates the physics body of a character with its movement states.
// NAME: Havok::CharacterPhantomGlue::CharacterPhantomGlue
// std::bad_alloc::ctor_dtor (0x62d320) is really a constructor: base ctor (0x614950), zeroed state, two Vec3 members
// from a static zero vector, a small listener object (0x8 bytes, own vtable) holding the base's +4 value, an init
// call (0x62c770), tuning constants, and a 4-slot array of 0x34-byte entries.
#include <new>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap); // 0x4665d0
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                             // 0x011e86e0
extern void* g_heap;                                      // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d);   // 0x004010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
  T* data;
  int capacity;
  Array() : data(0), capacity(0) {}
  ~Array();                                               // 0x6158b0
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_allocDesc) T[n];
      if (data) {
        int c = n < capacity ? n : capacity;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};

struct Slot {
  int d[13];
  Slot();                                                 // 0x6159c0
  Slot& operator=(const Slot& o);                         // 0x615950
};

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& ZeroVec() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Base;
struct Listener {
  virtual void f0();
  struct Own { int v; Own() : v(0) {} } owner;
  Listener(Base* b);
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, g_heap);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p, int) { Mem_FreeOrRelease(p, g_heap); }
};

struct Base {
  Base(int a);                                            // 0x614950
  virtual ~Base();                                        // 0x614540
  int f4;
  char pad8[0x18 - 0x8];
  int f18;
  char pad1c[2];
  char f1e;
  char pad1f[0x40 - 0x1f];
};

inline Listener::Listener(Base* b) { owner.v = b->f4; }

struct Controller : Base {
  float f40;
  float f44;
  int f48;
  int f4c;
  int f50[6];
  Listener* listener;   // +0x68
  Vec3 v6c;
  Vec3 v78;
  float f84;
  float f88;
  int f8c;
  int f90;
  Array<Slot> slots;    // +0x94
  float f9c, fa0, fa4, fa8;
  char fac;
  char fad;
  Controller(int a);
  virtual ~Controller();
  void Init();                                            // 0x62c770
};

// FUNCTION: 0062d320
Controller::Controller(int a) : Base(a) {
  f48 = 0;
  listener = 0;
  f4c = 0;
  fad = 0;
  f1e = 1;
  f50[0] = 0; f50[1] = 0; f50[2] = 0; f50[3] = 0; f50[4] = 0; f50[5] = 0;
  v6c = ZeroVec();
  v78 = ZeroVec();
  f84 = 0.02f;
  f88 = 0.0f;
  f40 = 1.0f;
  f18 = 0;
  f44 = 10.0f;
  fac = 0;
  listener = new Listener(this);
  Init();
  f9c = 3.0f;
  fa0 = 40.0f;
  fa4 = 0.1f;
  f8c = 0;
  f90 = 0;
  fa8 = 0.0f;
  slots.Resize(4);
}
