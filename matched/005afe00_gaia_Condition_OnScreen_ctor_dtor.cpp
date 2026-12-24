// STATUS: MATCH
// DOES: [Game logic] Creates the mission script condition about what can be seen with its standard values.
// NAME: gaia::Condition_OnScreen::Condition_OnScreen
// gaia::Condition_OnScreen constructor. EH map (FuncInfo 0x106239c): state 0 = base gaia::Condition (dtor 0x5b2ac0),
// state 1 = member at +0x80 (ctor 0x586510, dtor 0x5aeab0).
namespace gaia {
struct Condition {
  Condition(int p);
  virtual ~Condition();
  char pad_4[0x64];
};

struct StrPair {
  int d[2];
  StrPair();
  ~StrPair();
};

struct VecD {
  int al;
  void* first;   // +0xbc
  void* last;
  void* end;
  VecD() : first(0), last(0), end(0) {}
};

struct Condition_OnScreen : Condition {
  unsigned char f68;
  float f6c;
  float f70;
  float f74;
  float f78;
  unsigned char f7c;
  StrPair f80;        // +0x80
  char pad_88[0x30];
  VecD fb8;           // +0xb8
  Condition_OnScreen(int p);
  virtual ~Condition_OnScreen();
};

// FUNCTION: 005afe00
Condition_OnScreen::Condition_OnScreen(int p) : Condition(p)
{
  f6c = 0.0f;
  f68 = 0;
  f7c = 1;
  f70 = 0.0f;
  f74 = 0.0f;
  f78 = 0.0f;
}
}
