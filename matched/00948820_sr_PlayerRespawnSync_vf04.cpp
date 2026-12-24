// STATUS: MATCH
// DOES: [Network] Carries out a world change: notes that the wait for the respawn of a player is over.
// NAME: sr::PlayerRespawnSync::Apply
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Key {
  virtual void Build();
  char buf[1];
  const char* Name() { if (buf[0] == 0) Build(); return buf; }
};
struct Player { char pad[0x24c]; char flag; };
struct PlayerList { Player* FindByKey(Key* k); };
extern PlayerList* g_1279074;

struct PlayerRespawnSync {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void vf04();
  int pad[3];
  Key key;
};

// FUNCTION: 00948820
void PlayerRespawnSync::vf04() {
  static LogSlot* s_p;
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(0, "stateofworldapply");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "PlayerRespawnSync Apply : %s", key.Name());
  g_1279074->FindByKey(&key)->flag = 0;
}
