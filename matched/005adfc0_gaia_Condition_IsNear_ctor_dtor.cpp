// STATUS: 86.1% only the xorps is scheduled right after the member ctor call instead of after the +0x98 vector zeroing
namespace gaia {
struct Condition {
  Condition(int p);                                        // 0x5b2a30
  virtual ~Condition();                                    // 0x5b2ac0
  char pad_8[0x58];
  double f60;
};
}

struct Str24 {
  int data[0xb];
  Str24();                                                 // 0x586510
  ~Str24();                                                // 0x5865e0
};

struct Vec {
  int alloc;
  void* first;
  void* last;
  void* end;
  Vec() : first(0), last(0), end(0) {}
  ~Vec() { Tidy(); }
  void Tidy();                                             // 0x5ade50
};

struct Vec2 {
  int alloc;
  void* first;
  void* last;
  void* end;
  Vec2() : first(0), last(0), end(0) {}
};

namespace gaia {
struct Condition_IsNear : Condition {
  bool field_68;
  bool field_69;
  bool field_6a;
  Str24 field_6c;
  Vec field_98;
  Vec2 field_a8;
  float field_b8;
  Condition_IsNear(int p);
  virtual ~Condition_IsNear();
};

// FUNCTION: 005adfc0 ??0Condition_IsNear@gaia@@QAE@H@Z
Condition_IsNear::Condition_IsNear(int p) : Condition(p) {
  field_6a = true;
  field_68 = true;
  field_b8 = 0.0f;
  field_69 = false;
}
}
