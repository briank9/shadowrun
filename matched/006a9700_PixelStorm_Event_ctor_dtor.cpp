// STATUS: MATCH
// DOES: [Effects] Creates an effect that does nothing yet.
// NAME: PixelStorm::Event::Event
#include <string.h>
extern const float g_zero;   // 0xf1b18c
extern const float g_one;    // 0xf1b190
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
struct __declspec(align(16)) Mat34 {
  Vec3 r0, r1, r2, t;
  void SetIdentity() {
    __declspec(align(16)) float z = g_zero;
    float o = g_one;
    r0 = Vec3(o, z, z);
    r1 = Vec3(z, o, z);
    r2 = Vec3(z, z, o);
    t = Vec3(z, z, z);
  }
};

struct Vec4 {
  float x, y, z, w;
  Vec4() {}
  Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
  void operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  static const Vec4& Origin() { static Vec4 v(0, 0, 0, 1); return v; }
};
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
  T* data;
  int capacity;
  Array() : data(0), capacity(0) {}
  ~Array() { if (data) delete[] data; }
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_allocDesc) T[n];
      if (data) {
        int c = n < capacity ? n : capacity;
        while (c) { --c; nd[c] = (*(T* volatile*)&data)[c]; }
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


struct BoolArray {
  bool* data;
  int count;
  BoolArray() : data(0), count(0) {}
  ~BoolArray() { if (data) delete[] data; }
  __forceinline void Init(int n) {
    if (count != n) {
      if (data) delete[] data;
      count = n;
      data = new (g_allocDesc) bool[n];
    }
    for (int i = 0; i < count; ++i) data[i] = false;
  }
};

struct Handle {
  unsigned h;
  Handle() : h(0) {}
};
struct Pair {
  int a, b;
  Pair() : a(0), b(0) {}
};
extern Pair g_nullId;
struct WS { wchar_t* s; WS() : s(0) {} ~WS(); };
struct Options {
  int a, b, mode;
  Options() : a(0), b(0), mode(3) {}
};
extern bool g_f130, g_f131, g_f132;

namespace Adept {
struct Entity {
  Entity(int);                              // 0x52bfd0
  virtual ~Entity();                        // 0x52bc10
  char pad[0x90-4];
};
}

namespace PixelStorm {
struct Event : Adept::Entity {
  Mat34 transform;
  Handle hc0, hc4, hc8, hcc, hd0;
  Array<Vec3> points;
  char padDC[0xe8-0xdc];
  float scale;
  char padEC[0xf8-0xec];
  bool bF8;
  int slot;
  Handle h100;
  int f104;
  Pair idA, idB;
  Handle h118, h11c, h120, h124, h128, h12c;
  BoolArray present, active;
  WS name;
  char pad144[0x150-0x144];
  Vec4 origin;
  Handle h160;
  bool b164, b165, b166, b167;
  float time;
  Options options;
  int block[16];
  char pad1b8[0x1f0-0x1b8];
  Vec3 start, end;
  bool b208, b209, b20a, b20b;
  Array<Handle> handles;
  char pad214[0x220-0x214];
  Handle audio;
  bool dirty;
  Event(int);
  virtual ~Event();
};

// FUNCTION: 006a9700 ??0Event@PixelStorm@@QAE@H@Z
Event::Event(int arg) : Adept::Entity(arg) {
  time = 0.0f;
  origin = Vec4::Origin();
  b20a = false;
  transform.SetIdentity();
  memset(block, 0, sizeof block);
  b208 = false;
  b209 = true;
  idA = g_nullId;
  idB = g_nullId;
  start = Zero();
  end = Zero();
  present.Init(4);
  slot = -2;
  active.Init(4);
  points.Resize(4);
  handles.Resize(4);
  b20b = false;
  b164 = g_f132;
  b165 = g_f130;
  b166 = g_f131;
  b167 = false;
  scale = 1.0f;
  bF8 = false;
  dirty = false;
}
}
