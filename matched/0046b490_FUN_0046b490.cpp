// STATUS: MATCH (automatch: twin of 004a11d0)
// DOES: [Core] Registers a class of the game: passes the values on to the constructor of the class entry, stores the function that creates objects at offset 0x20 and sets the vtable.
// FLAGS: /O2 /Gy
namespace Connect {
struct NodeLiteBase {
  NodeLiteBase(int a, int b, int c, int d, int e, int f);
  virtual void Dummy();
  char pad_4[0x1c];
};

struct NodeLiteClassData : NodeLiteBase {
  NodeLiteClassData(int a, int b, int c, int d, int e, int f, int g);
  virtual void Dummy2();
  int f20;
};

// FUNCTION: 0046b490 ??0NodeLiteClassData@Connect@@QAE@HHHHHHH@Z
NodeLiteClassData::NodeLiteClassData(int a, int b, int c, int d, int e, int f, int g)
  : NodeLiteBase(a, b, c, d, e, f) {
  f20 = g;
}
}
