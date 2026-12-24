// STATUS: MATCH
// DOES: [Network] Writes the connection of a player to the running world into a network packet.
// NAME: sr::PlayerConnectToWorldChange::Write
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
    if (o->f9 != 0 || o->fa != 0 || o->fb != 0) { int t = o->f6c; if (level >= t) return true; }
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

struct Vec3 { float x, y, z; };
struct Quat { float x, y, z, w; };
struct Stream { int pad; int mode;
  void Read(Key* k); void Write(Key* k);
  void Read(unsigned short* k); void Write(unsigned short* k);
  void Read(bool* k); void Write(bool* k);
  void Read(Vec3* k); void Write(Vec3* k);
  void Read(Quat* k); void Write(Quat* k);
  template<class T> void Ser(T* k) { if (mode == 2) Read(k); else Write(k); }
};

struct Player { char pad[0x224]; const wchar_t* name; };
struct PlayerList { Player* Find(Key* k); };
extern PlayerList* g_players;

namespace sr {
struct StateOfTheWorldChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(Stream* s);
  virtual void vf03(Stream* s);
  char f4;
  int f8;
};
struct PlayerConnectToWorldChange : StateOfTheWorldChange {
  int pad_c;
  Key key;
  char pad_34[0x2c];
  bool connected;
  virtual void vf02(Stream* s);
};

// FUNCTION: 0094c290
void PlayerConnectToWorldChange::vf02(Stream* s) {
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
  if (p->Enabled2()) Log_PrintFormatted(p, "PlayerConnectToWorldChange - Encode: %s", key.Get());
  s->Ser(&key);
  s->Ser(&connected);
  Player* pl = g_players->Find(&key);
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
  if (q->Enabled()) Log_PrintFormatted(q, "ConnectToWorldChange encode created for %S, isConnected:%d", pl->name, connected);
}
}
