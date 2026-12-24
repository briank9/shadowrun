// STATUS: MATCH
// DOES: [Game modes] Resets the match: the world, the scores and all players.
// NAME: sr::srGameType::ResetWorldAndPlayers
// sr::srGameType::vf4A: base GameTypeRounds::vf4A, warn when field +0xc8 is 0, refresh, vcall 0x84, then call
// slot 0x7c on every entry of every group's list (group count re-read every iteration).
struct Entry {
  virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03();
  virtual void f04(); virtual void f05(); virtual void f06(); virtual void f07();
  virtual void f08(); virtual void f09(); virtual void f0a(); virtual void f0b();
  virtual void f0c(); virtual void f0d(); virtual void f0e(); virtual void f0f();
  virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13();
  virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17();
  virtual void f18(); virtual void f19(); virtual void f1a(); virtual void f1b();
  virtual void f1c(); virtual void f1d(); virtual void f1e(); virtual void Reset();
};
struct ItemList {
  int Count();             // 0x4808c0
  Entry* GetNth(int i);    // 0x480a20
};
struct Group {
  char pad[0x1c];
  ItemList list;
};
struct Notifier { void Notify(); };   // 0x724af0
extern Notifier* g_notifier;          // 0x1279074

namespace Adept {
struct GameTypeRounds {
  virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03();
  virtual void f04(); virtual void f05(); virtual void f06(); virtual void f07();
  virtual void f08(); virtual void f09(); virtual void f0a(); virtual void f0b();
  virtual void f0c(); virtual void f0d(); virtual void f0e(); virtual void f0f();
  virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13();
  virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17();
  virtual void f18(); virtual void f19(); virtual void f1a(); virtual void f1b();
  virtual void f1c(); virtual void f1d(); virtual void f1e(); virtual void f1f();
  virtual void f20(); virtual void v21();  virtual void f22(); virtual void f23();
  virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
  virtual void f28(); virtual void f29(); virtual void f2a(); virtual void f2b();
  virtual void f2c(); virtual void f2d(); virtual void f2e(); virtual void f2f();
  virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33();
  virtual int GroupCount();
  char pad_4[0xc8 - 4];
  int m_c8;
  void vf4A();             // 0x51d8e0
  Group* GetGroup(int i);  // 0x4e70e0
};
}

namespace sr {
struct srGameType : Adept::GameTypeRounds {
  void Refresh();          // 0x752d00
  void vf4A();
};

// FUNCTION: 00752df0
void srGameType::vf4A()
{
  Adept::GameTypeRounds::vf4A();
  if (m_c8 == 0)
    g_notifier->Notify();
  Refresh();
  v21();
  for (int i = 0; i < GroupCount(); i++) {
    Group* g = GetGroup(i);
    int n = g->list.Count();
    for (int j = 0; j < n; j++)
      g->list.GetNth(j)->Reset();
  }
}
}
