// STATUS: MATCH
// DOES: [Network] Carries out a world change: takes a player out of the match.
// NAME: sr::PlayerRemovedChange::Apply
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
  bool Enabled2() const {
    LogObj* o = obj;
    if (o->f9 || o->fa || o->fb) {
      int threshold = o->f6c;
      if (level >= threshold) return true;
    }
    return false;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Key {
  virtual void Fill();
  char buf[0x20];
  const char* Get() { if (buf[0] == 0) Fill(); return buf; }
};

struct Player {
  char pad_0[0x128];
  int f128;
  char pad_12c[0x224 - 0x12c];
  const wchar_t* name;
  void OnRemoved();  // 0x77bc40
};
struct Pool { void Release(Player* p); };  // 0x480b20
struct PlayerList {
  char pad_0[0x9c];
  Pool pool;
  Player* Find(Key* k);  // 0x4ec640
  void Update();         // 0x4ec600
};
extern PlayerList* g_players;
struct Game { char pad_0[0xc8]; int fc8; };
extern Game* g_game;

namespace sr {
struct PlayerRemovedChange {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void vf04();
  int pad_4[3];
  Key key;
};
}

// FUNCTION: 00948ee0
void sr::PlayerRemovedChange::vf04() {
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
  if (p->Enabled2()) Log_PrintFormatted(p, "PlayerRemovedChange - Apply: %s", key.Get());
  PlayerList* l = g_players;
  Player* e = l->Find(&key);
  if (e) {
    Game* g = g_game;
    if (g) {
      static LogSlot* s_q;
      LogSlot* q = s_q;
      if (q == 0) {
        CritSect_EnterAddRef();
        q = s_q;
        if (q == 0) {
          static LogSlot s_slot2(1, "srm:playerremoved");
          q = &s_slot2;
          s_q = q;
        }
        CritSection_ReleaseRef();
      }
      if (q->Enabled()) Log_PrintFormatted(q, "%S,%d,%d", e->name, g->fc8, e->f128);
    }
    l->pool.Release(e);
    l->Update();
    e->OnRemoved();
  }
}
