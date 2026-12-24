// STATUS: MATCH
// DOES: [Network] Writes the change of a weapon's rounds into a network packet.
// NAME: sr::WeaponAmmoChange::Write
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

struct Stream {
  int pad;
  int mode;
  void Read(bool*);
  void Write(bool*);
  void Ser(bool* p) { if (mode == 2) Read(p); else Write(p); }
  void WriteBits16(unsigned*, int);
  void WriteBits(int*, int);
};

namespace sr {
struct StateOfTheWorldChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(Stream*);
  virtual void vf03(Stream*);
  char f4;
  int f8;
};

struct WeaponAmmoChange : StateOfTheWorldChange {
  bool hasSource;
  unsigned short sourceId;
  unsigned short id;
  bool transfer;
  int amount;
  int total;
  int loaded;
  virtual void vf02(Stream*);
};

// FUNCTION: 0094b2a0
void WeaponAmmoChange::vf02(Stream* s) {
  StateOfTheWorldChange::vf02(s);
  if (transfer) {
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
    if (p->Enabled())
      Log_PrintFormatted(p, "WeaponAmmoChange - Encode: Source Weapon:%d Destination Weapon:%d Rounds:%d",
                         hasSource ? sourceId : -1, id, amount);
  } else {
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
    if (p->Enabled())
      Log_PrintFormatted(p, "WeaponAmmoChange - Encode: Weapon:%d Total Rounds:%d Loaded Rounds:%d",
                         id, total, loaded);
  }
  s->Ser(&transfer);
  unsigned a = id;
  s->WriteBits16(&a, 16);
  if (transfer) {
    s->Ser(&hasSource);
    if (hasSource) {
      unsigned b = sourceId;
      s->WriteBits16(&b, 16);
    }
    int c = amount;
    s->WriteBits(&c, 32);
  } else {
    int d = total;
    s->WriteBits(&d, 32);
    int e = loaded;
    s->WriteBits(&e, 32);
  }
}
}
