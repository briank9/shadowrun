// STATUS: MATCH
// DOES: [Network] Writes whether a player is a spectator into a network packet.
// NAME: sr::PlayerSpectatorChange::Write
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
  int Th() const { return f6c; }
  bool On(int lvl) const { return (f9 != 0 || fa != 0 || fb != 0) && lvl >= Th(); }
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
  bool Enabled3() const { return obj->On(level); }
  bool Enabled4() const { LogObj* o = obj; return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->Th(); }
  bool Enabled2() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= *(volatile int*)&o->f6c;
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
  char pad_0[0x224];
  const wchar_t* name;
};
struct PlayerList { Player* Find(Key* k); };  // 0x4ec640
extern PlayerList* g_players;

struct Stream {
  int pad; int mode;
  void Read(Key* k); void Write(Key* k);
  void Read(bool* b); void Write(bool* b);
  void Ser(Key* k);
  void Ser(bool* b);
};
inline void Stream::Ser(Key* k) { if (mode == 2) Read(k); else Write(k); }
inline void Stream::Ser(bool* b) { if (mode == 2) Read(b); else Write(b); }

namespace sr {
struct StateOfTheWorldChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(Stream* s);
  virtual void vf03(Stream* s);
  char f4;
  int f8;
};
struct PlayerSpectatorChange : StateOfTheWorldChange {
  int pad_c;
  Key key;
  int pad_34[11];
  bool isSpectator;
  virtual void vf02(Stream* s);
};

// FUNCTION: 0094d490
void PlayerSpectatorChange::vf02(Stream* s) {
  StateOfTheWorldChange::vf02(s);
  static LogSlot* s_p;
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(0, "stateofworldencode");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled3()) Log_PrintFormatted(p, "PlayerSpectatorChange - Encode: %s: isSpectator:%d", key.Get(), isSpectator);
  s->Ser(&key);
  s->Ser(&isSpectator);
  Player* e = g_players->Find(&key);
  static LogSlot* s_q;
  LogSlot* q = s_q;
  if (q == 0) {
    CritSect_EnterAddRef();
    q = s_q;
    if (q == 0) {
      static LogSlot s_slot2(1, "spectator");
      q = &s_slot2;
      s_q = q;
    }
    CritSection_ReleaseRef();
  }
  if (q->Enabled()) Log_PrintFormatted(q, "PlayerSpectatorChange encode for %S, isSpec:%d", e->name, isSpectator);
}
}
