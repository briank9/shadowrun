// STATUS: MATCH
// DOES: [HUD] Constructor of the base class of all HUD panels: visible, normal size, no pictures.
struct Vec {
  int alloc;
  void* first;
  void* last;
  void* end;
  Vec() { Buy(0); }
  static void Xlen();
  bool Buy(unsigned n) {
    first = 0; last = 0; end = 0;
    if (n == 0) return false;
    Xlen();
    return true;
  }
};

namespace sr {
struct HUDBase {
  HUDBase(unsigned v);                                          // 0x46e410
  virtual ~HUDBase();
  int field_4;
  unsigned field_8;
};

struct HUDElement : HUDBase {
  bool flag_0c;
  bool flag_0d;
  bool flag_0e;
  float field_10;
  float field_14;
  char pad_18[0x2c - 0x18];
  int field_2c;
  int field_30;
  char pad_34[0x38 - 0x34];
  Vec list;
  char pad_48[0x8c - 0x48];
  bool flag_8c;
  char pad_8d[0xa4 - 0x8d];
  int field_a4;
  int field_a8;
  HUDElement(unsigned v);
  virtual ~HUDElement();
};

// FUNCTION: 0079e590 ??0HUDElement@sr@@QAE@I@Z
HUDElement::HUDElement(unsigned v) : HUDBase(v) {
  flag_0e = true; flag_0c = true;
  field_2c = 0; field_30 = 0; field_a4 = 0; field_a8 = 0;
  flag_0d = false; flag_8c = false;
  field_14 = 1.0f; field_10 = 1.0f;
}
}
