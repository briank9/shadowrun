// STATUS: MATCH
// DOES: [Network] Writes the change of a character's weapon into a network packet.
// NAME: sr::BipedWeaponChange::Write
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
  int pad, mode;
  void Read(bool *);
  void Write(bool *);
  void WriteBits16(void *, int);
  void WriteByte(void *, int);
  void WriteBits32(void *, int);
  void Ser(bool *p) { if (mode == 2) Read(p); else Write(p); }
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
struct BipedWeaponChange : StateOfTheWorldChange {
  unsigned short weapon, entity;
  unsigned char slot;
  bool attached;
  int f14, f18;
  virtual void vf02(Stream *);
};

// FUNCTION: 00949ce0
void BipedWeaponChange::vf02(Stream *s) {
  StateOfTheWorldChange::vf02(s);
  if (attached) {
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
      Log_PrintFormatted(p, "BipedWeaponChange - Encode: Weapon:%d Entity:%d Slot:%d", weapon, entity, slot);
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
      Log_PrintFormatted(p, "BipedWeaponChange - Encode: Detach Weapon %d", weapon);
  }
  s->Ser(&attached);
  int id = weapon;
  s->WriteBits16(&id, 16);
  if (attached) {
    int owner = entity;
    s->WriteBits16(&owner, 16);
    unsigned char index = slot;
    s->WriteByte(&index, 8);
    int a = f14;
    s->WriteBits32(&a, 32);
    int b = f18;
    s->WriteBits32(&b, 32);
  }
}
}
