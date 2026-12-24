// STATUS: MATCH
// DOES: [Particles] Creates the settings of a prepared particle layer.
// NAME: PixelStorm::BakedModule::BakedModule
// PixelStorm::BakedModule ctor: twin of 0052eda0 (base Layer, handle ref at +0x50).
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct RefObj {
  char pad_0[0xc];
  long refs;
  void Destroy();                                   // 0x46d8c0
};
struct HandleEntry { RefObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                 // 0x011e8cf0

__forceinline RefObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  RefObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HRef {
  unsigned h;
  HRef() : h(0) {}
  ~HRef();
  __forceinline void Release() {
    RefObj* p = Resolve(&g_HandleTable[h & 0xffff], h);
    if (p != 0 && InterlockedDecrement(&p->refs) == 0) p->Destroy();
    h = 0;
  }
};

struct Layer {
  char pad_4[0x4c];
  Layer(int a);                                     // 0x6b9f70
  virtual ~Layer();
};

namespace PixelStorm {
struct BakedModule : Layer {
  HRef ref;           // +0x50
  int field_54;
  int field_58;
  int field_5c;
  BakedModule(int a);
};

// FUNCTION: 006b92c0
BakedModule::BakedModule(int a) : Layer(a), field_58(0), field_5c(0) {
  ref.Release();
}
}
