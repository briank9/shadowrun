// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game logic] Creates an empty trigger with its standard values.
// NAME: gaia::Trigger::Trigger
#define _SECURE_SCL 0
#include <vector>
struct WS {
  char* s;
  WS() : s(0) {}
  ~WS();
};

namespace Adept {
struct AICoreObject {
  AICoreObject(int a);          // 0x50af70
  virtual ~AICoreObject();
  int f4;
  void* desc;
  char pad_c[0x1c - 0xc];
};
}

struct Node;
struct List3c {
  int al;
  Node* head;
  int size;
  int last;
  Node* Buy();                  // 0x46c750
  List3c() { head = Buy(); size = 0; last = -1; }
  ~List3c();                    // 0x4b66a0
};

struct VecA { int al; void* a; void* b; void* c; VecA() : a(0), b(0), c(0) {} ~VecA(); };

namespace gaia {
struct Trigger : Adept::AICoreObject {
  WS n1c;
  WS n20;
  char f24;
  bool f25;
  bool f26;
  double f28;
  bool f30;
  bool f31;
  float f34;
  float f38;
  List3c l3c;
  VecA v4c;
  int f5c;
  double f60;
  bool f68;
  bool f69;
  bool f6a;
  bool f6b;
  int f6c;
  int f70;
  WS n74;
  std::vector<int> v78;
  std::vector<short> v88;
  std::vector<short> v98;
  std::vector<char> va8;
  struct Z { int v; Z() : v(0) {} } fb8;
  Trigger(int a);
  virtual ~Trigger();
};

// FUNCTION: 005b72d0
Trigger::Trigger(int a) : Adept::AICoreObject(a), f70(0) {
  f30 = true;
  f68 = true;
  f6b = true;
  f69 = false;
  f25 = false;
  f28 = -1.0;
  f31 = false;
  f34 = 0.0f;
  f38 = 0.0f;
  f60 = -1.0;
  f26 = false;
  f6a = false;
}
}
