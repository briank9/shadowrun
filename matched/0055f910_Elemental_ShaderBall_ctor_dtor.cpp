// STATUS: MATCH
// DOES: [Rendering] Creates an empty material.
// NAME: Elemental::ShaderBall::ShaderBall
template<class T> struct Array {
  T* data;
  int capacity;
  Array() : data(0), capacity(0) {}
};

struct Elem18;
struct Pod;

namespace Elemental {
struct Base49 {
  Base49(int);
  virtual ~Base49();
  char pad_4[0x40 - 4];
};

struct ShaderBall : Base49 {
  Array<Elem18> a40;
  Array<Pod> a48;
  Array<Pod> a50;
  char pad_58[0x6c - 0x58];
  bool flag_6c;
  char pad_6d[3];
  unsigned ref;
  int field_74;
  int field_78;
  int field_7c;
  int field_80;
  bool flag_84;
  ShaderBall(int type);
  virtual ~ShaderBall();
};

// FUNCTION: 0055f910
ShaderBall::ShaderBall(int type) : Base49(type) {
  ref = 0;
  field_78 = 0;
  field_7c = 0;
  flag_84 = false;
  flag_6c = false;
  field_80 = 0x7fffffff;
}
}
