// STATUS: MATCH
// DOES: [Rendering] Creates an empty model with joints.
// NAME: Adept::RootJointElement::RootJointElement
struct Arr { void* data; int count; Arr() : data(0), count(0) {} };
struct Z { int v; Z() : v(0) {} };
struct Pair { int a; int b; };
extern Pair g_rootPair;   // 0x1277b08
struct PairM { int a; int b; PairM() : a(0), b(0) {} };

namespace Adept {
struct JointElement {
  JointElement(int a);                 // 0x518410
  virtual ~JointElement();
  char pad_4[0x1ec];
};
struct RootJointElement : JointElement {
  Arr a1f0;
  Arr a1f8;
  Arr a200;
  int f208;
  Z f20c, f210, f214, f218, f21c;
  PairM f220;
  Arr a228, a230, a238, a240, a248, a250, a258, a260, a268;
  bool f270;
  Arr a274;
  RootJointElement(int a);
  virtual ~RootJointElement();
};

// FUNCTION: 00515230
RootJointElement::RootJointElement(int a) : JointElement(a) {
  f270 = false;
  f220.a = g_rootPair.a;
  f220.b = g_rootPair.b;
}
}
