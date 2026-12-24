// STATUS: MATCH
// DOES: [Effects] Creates the settings of an effect with standard values.
// NAME: PixelStorm::Event::Model::Model
// PixelStorm::EventModel ctor: zeroing member ctors, static Vec3/Quat identities, sub-struct Init() keeps store order.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  static const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
};
struct Quat {
  float x, y, z, w;
  Quat() {}
  Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
  Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  static const Quat& Identity() { static Quat q(0.0f, 0.0f, 0.0f, 1.0f); return q; }
};

struct Pair { int a, b; Pair() : a(0), b(0) {}
  Pair& operator=(const Pair& o) { a = o.a; b = o.b; return *this; } };
extern Pair g_1277b08;
struct Sub { int a, b, c; float d; void Init() { a = 0; c = 0; b = 4; d = 0.0f; } };

struct WS { char* s;
  WS() : s(0) {}
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Free(s - 4); } };
template<class T> struct Array {
  T* data;
  int capacity;
  Array() : data(0), capacity(0) {}
  ~Array() { if (data) delete[] data; }
};
struct Pair30 { int d[12]; ~Pair30(); };
struct Releasable { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Release(); };
struct OwnPtr { Releasable* p; ~OwnPtr() { if (p) p->Release(); } };

namespace Adept {
struct EntityModel {
  EntityModel(int a);
  virtual ~EntityModel();
  int pad[0x15];
  unsigned flags;       // 0x58
  int pad_5c;
};
}
namespace PixelStorm {
struct EventModel : Adept::EntityModel {
  bool b60, b61, b62;   // 0x60
  Vec3 pos;             // 0x64
  Quat rot;             // 0x70
  int f80;              // 0x80
  int pad_84;
  Pair p88;             // 0x88
  float f90, f94, f98;  // 0x90
  WS name;              // 0x9c
  Pair pa0;             // 0xa0
  Sub sa8;              // 0xa8
  char bb8;             // 0xb8
  Array<Pair30> a;      // 0xbc
  Array<Pair30> b;      // 0xc4
  float fcc;            // 0xcc
  OwnPtr obj;           // 0xd0
  int pad_d4;
  Pair pd8;             // 0xd8
  EventModel(int a);
  virtual ~EventModel();
};
// FUNCTION: 006c0320
EventModel::EventModel(int x) : Adept::EntityModel(x) {
  b60 = true;
  b61 = true;
  b62 = true;
  pos = Vec3::Zero();
  rot = Quat::Identity();
  f80 = 2;
  f90 = 0.0f;
  f94 = 0.0f;
  f98 = 50.0f;
  p88 = g_1277b08;
  sa8.Init();
  flags |= 1;
  obj.p = 0;
  bb8 = 0;
  fcc = 0.0f;
}
}
