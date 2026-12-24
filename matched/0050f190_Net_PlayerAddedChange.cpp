// STATUS: MATCH
// DOES: [Player] Takes over the network identity of the user for a player and writes it to the log.
// NAME: Adept::Player::SetUser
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
  virtual void Fill();
  char buf[0x44];
  const char* Get() { if (buf[0] == 0) Fill(); return buf; }
};
struct Hd { int lo; int hi; };
struct UserId : Key, Hd {};

struct Player {
  char pad_0[0xb4];
  char fb4;
  char pad_b5[0xf8 - 0xb5];
  Hd id;              // +0xf8
  int pad_100;
  char f104;
  char f105;
  void PlayerAdded(UserId* u);
};

// FUNCTION: 0050f190
void Player::PlayerAdded(UserId* u) {
  Hd* h = u;
  id = *h;
  fb4 = 0;
  f104 = 0;
  f105 = 0;
  if (u->lo == 0 && u->hi == 0x80000000) {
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
    if (p->Enabled()) Log_PrintFormatted(p, "PlayerAddedChange - No connection, not local");
  } else {
    static LogSlot* s_q;
    LogSlot* p = s_q;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_q;
      if (p == 0) {
        static LogSlot s_slot2(0, "stateofworldapply");
        p = &s_slot2;
        s_q = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled()) Log_PrintFormatted(p, "PlayerAddedChange - Connection Identifier %s", u->Get());
  }
}
