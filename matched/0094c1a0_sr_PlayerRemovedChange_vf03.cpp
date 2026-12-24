// STATUS: MATCH
// DOES: [Network] Reads the removal of a player from a network packet.
// NAME: sr::PlayerRemovedChange::Read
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

struct Stream;
struct Key {
  virtual void Fill();
  char buf[0x20];
  const char* Get() { if (buf[0] == 0) Fill(); return buf; }
};


struct Stream { int pad; int mode; void Ser(Key* k); void Read(Key* k); void Write(Key* k); };
inline void Stream::Ser(Key* k) { if (mode == 2) Read(k); else Write(k); }

struct PlayerRemovedChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual void vf03(Stream* s);
  int pad_4[3];
  Key key;
};

// FUNCTION: 0094c1a0
void PlayerRemovedChange::vf03(Stream* s) {
  s->Ser(&key);
  static LogSlot* s_p;
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(0, "stateofworlddecode");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "PlayerRemovedChange - Decode: %s", key.Get());
}
