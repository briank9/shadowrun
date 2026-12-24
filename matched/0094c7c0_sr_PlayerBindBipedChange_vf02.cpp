// STATUS: MATCH
// DOES: [Network] Writes which character a player gets into a network packet.
// NAME: sr::PlayerBindBipedChange::Write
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

namespace sr {
struct StateOfTheWorldChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(Stream* s);
  virtual void vf03(Stream* s);
  char f4;
  int f8;
};
struct PlayerBindBipedChange : StateOfTheWorldChange {
  int pad_c;
  Key key;
  char pad_34[0x2c];
  unsigned short biped;
  bool bind;
  bool f63;
  Vec3 pos;
  Quat rot;
  virtual void vf02(Stream* s);
};

// FUNCTION: 0094c7c0
void PlayerBindBipedChange::vf02(Stream* s) {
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
  if (p->Enabled()) Log_PrintFormatted(p, "PlayerBindBipedChange - Encode: %s biped:%d bind:%d", key.Get(), biped, bind);
  s->Ser(&key);
  s->Ser(&biped);
  s->Ser(&bind);
  s->Ser(&f63);
  if (bind) {
    s->Ser(&pos);
    s->Ser(&rot);
  }
}
}
