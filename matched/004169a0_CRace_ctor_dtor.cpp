// STATUS: MATCH
// DOES: [Menus] Creates the race selection screen with all its fields empty.
// NAME: CRace::CRace
struct Value {
  int v;
  Value(int value = 0) : v(value) {}
};
struct Group {
  int a, b, c, d;
  Group() : a(0), b(0), c(0), d(0) {}
};
struct Base {
  Group first, second;
  bool visible, enabled;
  char pad26[6];
  Value x, y;
  bool active;
  Value flags;
  char pad3c[16];
  int field4c;
  bool selected;
  char pad51[0x13];
  Base() : x(4), y(4), flags(0) {
    visible = true;
    active = false;
    field4c = 0;
    selected = false;
  }
};
struct Member { Member(); };
struct CRace : Base {
  virtual void v0();
  Group left, right;
  Value q;
  char pad88[16];
  int field98, field9c;
  Member member;
  CRace();
};

// FUNCTION: 004169a0
CRace::CRace() : q(0), field98(0) {
  enabled = true;
}
