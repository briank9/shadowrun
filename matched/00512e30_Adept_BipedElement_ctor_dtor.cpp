// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Rendering] Destroys a character model.
// NAME: Adept::BipedElement::~BipedElement
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
  T* data;
  int capacity;
  ~Array() { if (data) delete[] data; }
};

struct E4 { int x; ~E4(); };                         // dtor 0x0050f8a0
struct M288 { int a, b, c; ~M288(); };               // dtor 0x0040155f
struct A294 { Array<int> arr; int f8, fc; };

namespace Adept {
struct ElementBase {
  virtual ~ElementBase();                             // 0x005175e0
  char pad_4[0x284];
};
struct BipedElement : ElementBase {
  M288 m288;                                          // +0x288
  A294 a294;                                          // +0x294
  Array<E4> a2a4;                                     // +0x2a4
  Array<int> a2ac;                                    // +0x2ac
  virtual ~BipedElement();
};

// FUNCTION: 00512e30
BipedElement::~BipedElement() {}
}
