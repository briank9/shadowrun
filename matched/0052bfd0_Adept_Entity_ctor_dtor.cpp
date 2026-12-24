// STATUS: MATCH
// DOES: [Objects] Creates an empty object of the level.
// NAME: Adept::Entity::Entity
// Adept::Entity ctor: base Component(a), member at +0x34 (dtor 0x485c20), list at +0x48 (dtor 0x4eaaa0),
// handle at +0x80 (ctor 0x4e8df0). EH map FuncInfo 0x105c9e0.
struct Receiver {
  char pad_4[0x18];
  Receiver(int a);
  virtual ~Receiver();
};

namespace Adept {
struct Component : Receiver {
  int ref;
  int field_20;
  int field_24;
  Component(int a);                                 // 0x52eda0
  virtual ~Component();                             // 0x52ebd0
};
}

struct Vec34 {
  int al;
  int a, b, c, d;
  Vec34() : a(0), b(0), c(0), d(0) {}
  ~Vec34();                                         // 0x485c20
};

struct List {
  int al;
  void* head;
  int size;
  int mark;
  void* Buynode();                                  // 0x46c750
  List() { head = Buynode(); size = 0; mark = -1; }
  ~List();                                          // 0x4eaaa0
};

struct Z60 { int v; Z60() : v(0) {} };
struct Hnd {
  int v;
  Hnd(int x);                                       // 0x4e8df0
};

namespace Adept {
struct Entity : Component {
  int field_28;
  int field_2c;
  int field_30;
  Vec34 vec_34;
  List list_48;
  char byte_58;
  int field_5c;
  Z60 field_60;
  int field_64;
  Entity* self;
  int field_6c;
  int field_70;
  int field_74;
  int field_78;
  int field_7c;
  Hnd h80;
  int h84;
  Entity(int a);
  virtual ~Entity();
};

// FUNCTION: 0052bfd0
Entity::Entity(int a) : Component(a), field_6c(0), h80(0xff) {
  h84 = 0;
  field_64 = 0;
  field_28 = 0;
  field_78 = 0;
  self = this;
  field_5c = 0;
  field_74 = 0;
  field_30 = 0;
  field_70 = 0;
  byte_58 = 0;
}
}
