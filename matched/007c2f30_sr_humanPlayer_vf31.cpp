// STATUS: 47.0% structure right (Identifier by value: IdHead 0x44 + 8-aligned Pair at 0x48); arg-load scheduling/temp registers differ
struct Pair { __int64 v; };
struct IdHead {
  virtual void v0();
  int d[16];
};
struct Identifier : Pair, IdHead {
  virtual void v0();
};

struct AllocDesc;
extern AllocDesc g_humanDesc;
void* operator new(unsigned int size, AllocDesc& d);   // 0x401401

namespace sr { struct humanPlayer; }

struct HumanExtra {
  HumanExtra(sr::humanPlayer* p);   // 0x976ed0
  int d[0xc78 / 4];
};

struct GameSettings { char pad_0[0x1c]; unsigned int mode; };
extern GameSettings* g_settings;

namespace sr {
struct srPlayer {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12();
  virtual bool v13();
  void vf31(Identifier id, int a, int b, int c, int d, int e, int f, int g, int h);   // 0x781980
};
struct humanPlayer : srPlayer {
  char pad_4[0x54c - 4];
  HumanExtra* extra;   // +0x54c
  void vf31(Identifier id, int a, int b, int c, int d, int e, int f, int g, int h);
};
}

// FUNCTION: 007c2f30
void sr::humanPlayer::vf31(Identifier id, int a, int b, int c, int d, int e, int f, int g, int h)
{
  srPlayer::vf31(id, a, b, c, d, e, f, g, h);
  if (v13() && g_settings->mode < 4) {
    extra = new (g_humanDesc) HumanExtra(this);
  }
}
