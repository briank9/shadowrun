// STATUS: MATCH
// DOES: [Network] Reads the change of a character's weapon from a network packet.
// NAME: sr::BipedWeaponChange::Read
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
  void ReadBits8(unsigned char* p, int bits);    // 0x65d580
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
struct BipedWeaponChange : StateOfTheWorldChange {
  unsigned short weapon;
  unsigned short entity;
  unsigned char slot;
  bool attached;
  int a;
  int b;
  virtual void vf03(Stream* s);
};

// FUNCTION: 00949ef0
void BipedWeaponChange::vf03(Stream* s) {
  StateOfTheWorldChange::vf03(s);
  s->Ser(&attached);
  s->ReadBits16(&weapon, 0x10);
  if (attached) {
    s->ReadBits16(&entity, 0x10);
    s->ReadBits8(&slot, 8);
    s->ReadInt(&a, 0x20);
    s->ReadInt(&b, 0x20);
  }
  if (attached) {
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
    if (p->Enabled())
      Log_PrintFormatted(p, "BipedWeaponChange - Decode: Weapon:%d Entity:%d Slot:%d", weapon, entity, slot);
  } else {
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
    if (p->Enabled())
      Log_PrintFormatted(p, "BipedWeaponChange - Decode: Detach Weapon %d", weapon);
  }
}
}
