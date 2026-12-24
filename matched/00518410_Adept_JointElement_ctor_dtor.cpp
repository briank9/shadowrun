// STATUS: MATCH
// DOES: [Animation] Creates an empty joint.
// NAME: Adept::JointElement::JointElement
extern const float g_zero;   // 0xf1b18c
extern const float g_one;    // 0xf1b190

struct __declspec(align(16)) Quat {
  float x, y, z, w;
  Quat() {}
  void Set(float a, float b) { x = a; y = b; z = b; w = b; }
  Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Vec4 {
  float x, y, z, w;
  Vec4(float v) : x(v), y(v), z(v), w(v) {}
};
struct Ptr { void* p; Ptr() : p(0) {} };
struct Arr { void* data; int count; Arr() : data(0), count(0) {} };

namespace Adept {
struct ElementBase {
  ElementBase(int a);                 // 0x51afa0
  virtual ~ElementBase();
  char pad_4[0x14c];
};
struct JointElement : ElementBase {
  Quat q150;        // +0x150
  Quat q160;
  Quat q170;
  Ptr p180;         // +0x180
  int f184;
  char pad_188[0x38];
  int f1c0;
  int f1c4;
  Arr a1c8;         // +0x1c8
  short pad_1d0;
  char b1d2;
  char pad_1d3;
  Arr a1d4;         // +0x1d4
  int pad_1dc;
  Vec4 s1e0;        // +0x1e0
  JointElement(int a);
  virtual ~JointElement();
};

// FUNCTION: 00518410
JointElement::JointElement(int a) : ElementBase(a), s1e0(1.0f) {
  __declspec(align(16)) float z = g_zero; float o = g_one;
  q150.Set(o, z);
  q160.Set(o, z);
  q170.Set(o, z);
  b1d2 = 0;
  f1c0 = 0;
  f1c4 = 0;
  f184 = -1;
}
}
