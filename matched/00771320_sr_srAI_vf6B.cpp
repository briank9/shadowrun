// STATUS: MATCH
extern int g_1959564;

struct Helper {
  bool Check(int g);
};

struct Obj {
  char pad_0[8];
  Helper* h;
};

namespace sr {
struct srAI {
  char pad_0[0x324];
  Obj* p324;
  void Other(Obj* o);
  void vf6B(Obj* o);
};
}

// FUNCTION: 00771320
void sr::srAI::vf6B(Obj* o) {
  if (o->h->Check(g_1959564)) {
    p324 = o;
  }
  Other(o);
}
