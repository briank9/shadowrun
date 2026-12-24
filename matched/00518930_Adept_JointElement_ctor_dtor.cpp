// STATUS: MATCH
// DOES: [Animation] Destroys a joint.
// NAME: Adept::JointElement::~JointElement
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern void* g_heap;   // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } }
};
struct Elem { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release(); };
struct Cnt { unsigned short n; unsigned short f; };
struct Arr {
  Elem** data;
  Cnt cnt; int cap;
  ~Arr() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

namespace Adept {
struct ElementBase {
  ElementBase(int a);
  virtual ~ElementBase();
  char pad_4[0x14c];
};
struct JointElement : ElementBase {
  char pad_150[0x30];
  WS p180;          // +0x180
  int f184;
  char pad_188[0x40];
  Arr a1c8;         // +0x1c8
  Arr a1d4;         // +0x1d4
  char pad_1e0[0x10];
  JointElement(int a);
  void vf13();
  virtual ~JointElement();
};

// FUNCTION: 00518930
JointElement::~JointElement() {
  vf13();
  Cnt c1 = a1d4.cnt; unsigned short m = c1.n;
  for (unsigned short i = 0; i < m; ++i) {
    Elem* e = a1d4.data[i];
    if (e) e->Release();
  }
  Cnt c2 = a1c8.cnt; unsigned short n = c2.n;
  for (int j = 0; j < n; ++j) {
    Elem* e = a1c8.data[j];
    if (e) e->Release();
  }
}
}
