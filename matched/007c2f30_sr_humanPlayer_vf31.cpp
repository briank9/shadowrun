// STATUS: MATCH
// NAME: sr::humanPlayer::Recover
// DOES: [Network] Gives a player who left and came back his old place again (base class 00781980) and, in the first game modes, makes the extra data of a human player.
// NOTE: the parameter types come from the matched base function 00781980.
struct Hd { __int64 v;  };
struct Key { virtual void Fill(); char buf[0x40];  };
struct UserId : Hd, Key { virtual void Fill(); };
struct AllocDesc; extern AllocDesc g_humanDesc; void* operator new(unsigned int size, AllocDesc& d);
namespace sr { struct humanPlayer; }
struct HumanExtra { HumanExtra(sr::humanPlayer* p); int d[0xc78 / 4]; };
struct GameSettings { char pad_0[0x1c]; unsigned int mode; }; extern GameSettings* g_settings;
namespace sr {
struct srPlayer {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual bool v13();
  void vf31(UserId id, int team, void* b8, void* bc, int key, int fc, UserId* uid, const char* s9, const char* s10);
};
struct humanPlayer : srPlayer { char pad_4[0x54c - 4]; HumanExtra* extra;
  void vf31(UserId id, int team, void* b8, void* bc, int key, int fc, UserId* uid, const char* s9, const char* s10); };
}
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 007c2f30
void sr::humanPlayer::vf31(UserId id, int team, void* b8, void* bc, int key, int fc, UserId* uid, const char* s9, const char* s10) {
  srPlayer::vf31(id, team, b8, bc, key, fc, uid, s9, s10);
  if (v13() && g_settings->mode < 4) extra = new (g_humanDesc) HumanExtra(this);
}
