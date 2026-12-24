// STATUS: MATCH (100.0%, 151/151B)
// FUNCTION: 0x005adfc0 ??0Condition_IsNear@gaia@@QAE@H@Z
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Game logic] Creates the mission script condition about the distance of objects with its standard values.
// NAME: gaia::Condition_IsNear::Condition_IsNear
#define _SECURE_SCL 0
#include <vector>
namespace gaia {
struct Condition {
  Condition(int p);
  virtual ~Condition();
  char pad_8[0x58];
  double f60;
};
}
struct Str24 {
  int data[0xb];
  Str24();
  ~Str24();
};
struct Vec {
  int alloc;
  void* first;
  void* last;
  void* end;
  Vec() : first(0), last(0), end(0) {}
  ~Vec() { Tidy(); }
  void Tidy();
};
namespace gaia {
struct Condition_IsNear : Condition {
  bool field_68;
  bool field_69;
  bool field_6a;
  Str24 field_6c;
  Vec field_98;
  std::vector<int> field_a8;
  float field_b8;
  Condition_IsNear(int p);
  virtual ~Condition_IsNear();
};
Condition_IsNear::Condition_IsNear(int p) : Condition(p) {
  field_6a = true;
  field_68 = true;
  field_b8 = 0.0f;
  field_69 = false;
}
}
