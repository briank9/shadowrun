// STATUS: MATCH
// DOES: [Rendering] Destroys a model with joints.
// NAME: Adept::RootJointElement::~RootJointElement
extern void* g_heap;   // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct NodeRef {
  int v;
  ~NodeRef();   // 0x4d2f30
};
struct RefArr {
  NodeRef* data;
  int capacity;
  ~RefArr() { delete[] data; }
};
struct Arr {
  void* data;
  int count;
  ~Arr() { if (data) Mem_FreeOrRelease(data, g_heap); }
};
struct Block {
  int v[7];
  ~Block();     // 0x40155f
};

namespace Adept {
struct JointElement {
  virtual ~JointElement();   // 0x518930
  char pad_4[0x1ec];
};
struct RootJointElement : JointElement {
  RefArr a1f0;
  Arr a1f8;
  Arr a200;
  int f208;
  Block b20c;
  Arr a228;
  RefArr a230;
  Arr a238, a240, a248, a250, a258, a260, a268;
  bool f270;
  Arr a274;
  void vf13();   // 0x515360
  virtual ~RootJointElement();
};

// FUNCTION: 005175e0
RootJointElement::~RootJointElement() {
  vf13();
}
}
