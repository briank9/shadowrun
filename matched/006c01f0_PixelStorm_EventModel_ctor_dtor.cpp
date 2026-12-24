// STATUS: MATCH
// DOES: [Effects] Destroys the settings of an effect.
// NAME: PixelStorm::Event::Model::~Model
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Free(s - 4); } };
template<class T> struct Array {
  T* data;
  int capacity;
  ~Array() { if (data) delete[] data; }
};
struct Pair30 { int d[12]; ~Pair30(); };
struct Releasable { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Release(); };
struct OwnPtr { Releasable* p; ~OwnPtr() { if (p) p->Release(); } };

namespace Adept {
struct EntityModel {
  virtual ~EntityModel();
  int pad[0x26];
};
}
namespace PixelStorm {
struct EventModel : Adept::EntityModel {
  WS name;              // 0x9c
  int pad_a0[7];
  Array<Pair30> a;      // 0xbc
  Array<Pair30> b;      // 0xc4
  int pad_cc;
  OwnPtr obj;           // 0xd0
  virtual ~EventModel();
};
// FUNCTION: 006c01f0 ??1EventModel@PixelStorm@@UAE@XZ
EventModel::~EventModel() {}
}
