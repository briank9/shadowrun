// STATUS: MATCH (plain members, ref-form first body store pins xor before vptr)
// DOES: [Map] Creates an empty simple map mesh.
// NAME: sr::SimpleMesh::SimpleMesh
// sr::SimpleMesh ctor: base Adept::Component ctor (out of line), vptr, then four int fields.
struct Component {
  virtual ~Component();
  char pad_4[0x24];
  Component(int a);                                 // 0x52eda0
};

namespace sr {
struct SimpleFields {
  int field_28;
  int field_2c;
  int index_30;
  int hRef34;
  SimpleFields() {
    hRef34 = 0;
    field_28 = 0;
    field_2c = 0;
    index_30 = -1;
  }
};
struct SimpleMesh : Component {
  int field_28; int field_2c; int index_30; int hRef34;
  SimpleMesh(int a);
  virtual ~SimpleMesh() {}
};

// FUNCTION: 008ea3a0
SimpleMesh::SimpleMesh(int a) : Component(a) {
 { int& q = hRef34; q = 0; } field_28 = 0; field_2c = 0; index_30 = -1;
}
}
