// STATUS: MATCH
// DOES: [Network] Writes the leaving of a player who keeps his place into a network packet.
// NAME: sr::PlayerAbandonedChange::Write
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
  char buf[0x20];
  const char* Get() { if (buf[0] == 0) Fill(); return buf; }
};

struct Stream { int pad; int mode; void Ser(Key* k); void Read(Key* k); void Write(Key* k); };
inline void Stream::Ser(Key* k) { if (mode == 2) Read(k); else Write(k); }

namespace sr {
struct StateOfTheWorldChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(Stream* s);
  virtual void vf03(Stream* s);
  char f4;
  int f8;
};
struct PlayerAbandonedChange : StateOfTheWorldChange {
  int pad_c;
  Key key;
  virtual void vf02(Stream* s);
};

// FUNCTION: 0094bc80
void PlayerAbandonedChange::vf02(Stream* s) {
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
  if (p->Enabled()) Log_PrintFormatted(p, "PlayerAbandonedChange Encode: %s", key.Get());
  s->Ser(&key);
}
}
