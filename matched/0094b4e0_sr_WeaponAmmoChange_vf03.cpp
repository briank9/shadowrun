// STATUS: MATCH
// DOES: [Network] Reads the change of a weapon's rounds from a network packet.
// NAME: sr::WeaponAmmoChange::Read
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
  int pad_0;
  int mode;
  void ReadBool(bool* p);                        // 0x65cca0
  void WriteBool(bool* p);                       // 0x65cc60
  void ReadBits16(unsigned short* p, int bits);  // 0x65d610
  void ReadInt(int* p, int bits);                // 0x65da30
  void Ser(bool* p) { if (mode == 2) ReadBool(p); else WriteBool(p); }
};

namespace sr {
struct StateOfTheWorldChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual void vf03(Stream* s);
  char f4;
  int f8;
};
struct WeaponAmmoChange : StateOfTheWorldChange {
  bool hasSource;
  unsigned short source;
  unsigned short destination;
  bool transfer;
  int rounds, total, loaded;
  virtual void vf03(Stream* s);
};

// FUNCTION: 0094b4e0
void WeaponAmmoChange::vf03(Stream* s) {
  StateOfTheWorldChange::vf03(s);
  s->Ser(&transfer);
  s->ReadBits16(&destination, 16);
  if (transfer) {
    s->Ser(&hasSource);
    if (hasSource)
      s->ReadBits16(&source, 16);
    s->ReadInt(&rounds, 32);
  } else {
    s->ReadInt(&total, 32);
    s->ReadInt(&loaded, 32);
  }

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
      Log_PrintFormatted(p, "WeaponAmmoChange - Decode: Source Weapon:%d Destination Weapon:%d Rounds:%d",
                         hasSource ? source : -1, destination, rounds);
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
      Log_PrintFormatted(p, "WeaponAmmoChange - Decode: Weapon:%d Total Rounds:%d Loaded Rounds:%d",
                         destination, total, loaded);
  }
}
}
