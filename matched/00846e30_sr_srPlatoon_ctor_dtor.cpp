// STATUS: MATCH
// DOES: [AI] Creates a platoon, one group of the bots of a team.
// NAME: sr::srPlatoon::srPlatoon
// sr::srPlatoon ctor: base gaia::Platoon(a), lists at +0x1f8/+0x22c/+0x23c (head from Buynode 0x46c750),
// vectors at +0x210/+0x220 (layout from the dtor 00847690).
namespace gaia {
struct Platoon {
  Platoon(int a);       // 0x5a2190
  virtual ~Platoon();   // 0x5a22a0
  char pad_4[0x1f8 - 4];
};
}

struct List {
  int al;
  void* head;
  int size;
  int mark;
  void* Buynode();      // 0x46c750
  List() { head = Buynode(); size = 0; mark = -1; }
  ~List();
};
struct Vec {
  int al;
  void* begin; void* end; void* cap;
  Vec() : begin(0), end(0), cap(0) {}
  ~Vec();
};

namespace sr {
struct srPlatoon : gaia::Platoon {
  List l1f8;            // +0x1f8
  int field_208;
  Vec v20c;             // +0x20c
  Vec v21c;             // +0x21c
  List l22c;            // +0x22c
  List l23c;            // +0x23c
  int field_24c;
  int field_250;
  int field_254;
  float field_258;
  srPlatoon(int a);
  virtual ~srPlatoon();
};

// FUNCTION: 00846e30
srPlatoon::srPlatoon(int a) : gaia::Platoon(a), field_24c(0), field_250(0), field_254(0)
{
  field_208 = 0;
  field_258 = 0.0f;
}
}
