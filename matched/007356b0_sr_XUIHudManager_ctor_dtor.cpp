// STATUS: MATCH
// DOES: [Menus] Creates the manager of the screens that are open during a match.
// NAME: sr::XUIHudManager::XUIHudManager
// sr::XUIHudManager::ctor_dtor: constructor. Base ctor with the argument, vtable, two std::vector members (at 0x40 and
// 0x70: inline zeroing ctors, dtors give the EH frame without state stores), zeroed fields, sets the global singleton.
#include <vector>
struct XUIBase {
  XUIBase(int p);
  virtual ~XUIBase();
  char pad_4[0x3c];
};

struct Arr {
  void* p;
  int n;
  Arr() : p(0), n(0) {}
  ~Arr();
};

namespace sr {
struct XUIHudManager : XUIBase {
  std::vector<int> v40;
  int field_50;
  int field_54;
  Arr wstrings_58;
  Arr records_60;
  Arr handles_68;
  std::vector<int> v70;
  int field_80;
  XUIHudManager(int p);
  virtual ~XUIHudManager();
};

extern XUIHudManager* g_HudManager;

// FUNCTION: 007356b0
XUIHudManager::XUIHudManager(int p) : XUIBase(p), field_50(0), field_54(0) {
  field_80 = 0;
  g_HudManager = this;
}
}
