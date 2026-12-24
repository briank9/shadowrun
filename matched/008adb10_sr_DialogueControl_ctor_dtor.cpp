// STATUS: MATCH
// DOES: [Audio] Creates the rules for all kinds of spoken lines.
// NAME: sr::DialogueControl::DialogueControl
struct Base {
  Base(int a);            // 0x46e410
  virtual ~Base();        // 0x46dee0
  int field_4;
  int field_8;
};

struct Vec {
  int alloc;
  void* first;
  void* last;
  void* end;
  Vec() : first(0), last(0), end(0) {}
  ~Vec();                 // 0x8a5970
};

struct Pair {
  void* p;
  int n;
  Pair() : p(0), n(0) {}
  ~Pair();                // 0x4e62d0
};

struct Obf {
  unsigned enc;
  Obf() { StoreEncodedValue(0); }
  ~Obf();                 // 0x4eaa00
  void StoreEncodedValue(unsigned v);   // 0x4ea950
};

namespace sr {
struct DialogueControl : Base {
  Vec vec;                // +0x0c
  Pair pair;              // +0x1c
  Obf o24;
  Obf o28;
  Obf o2c;
  Obf o30;
  Obf o34;
  Obf o38;
  Obf o3c;
  Obf o40;
  Obf o44;
  Obf o48;
  Obf o4c;
  Obf o50;
  Obf o54;
  Obf o58;
  Obf o5c;
  Obf o60;
  Obf o64;
  Obf o68;
  Obf o6c;
  Obf o70;
  Obf o74;
  Obf o78;
  Obf o7c;
  Obf o80;
  Obf o84;
  Obf o88;
  Obf o8c;
  Obf o90;
  DialogueControl(int a);
  virtual ~DialogueControl();
};

// FUNCTION: 008adb10
DialogueControl::DialogueControl(int a) : Base(a) {
}
}
