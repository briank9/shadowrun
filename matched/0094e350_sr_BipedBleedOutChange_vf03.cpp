// STATUS: MATCH
// DOES: [Network] Reads the start or end of a character's bleeding out from a network packet.
// NAME: sr::BipedBleedOutChange::Read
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
  void Read16(unsigned short* p);
  void Write16(unsigned short* p);
  void ReadBool(bool* p);
  void WriteBool(bool* p);
  void Read64(unsigned __int64* p);
  void Write64(unsigned __int64* p);
  void ReadBits(void* p, int bits);
  void Ser(unsigned short* p) { if (mode == 2) Read16(p); else Write16(p); }
  void Ser(bool* p) { if (mode == 2) ReadBool(p); else WriteBool(p); }
  void Ser(unsigned __int64* p) { if (mode == 2) Read64(p); else Write64(p); }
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
struct BipedBleedOutChange : StateOfTheWorldChange {
  unsigned __int64 res;
  unsigned __int64 pip;
  unsigned short id;
  bool bleed;
  bool bleed2;
  int kind;
  virtual void vf03(Stream* s);
};

// FUNCTION: 0094e350
void BipedBleedOutChange::vf03(Stream* s) {
  StateOfTheWorldChange::vf03(s);
  s->Ser(&id);
  s->Ser(&bleed);
  s->Ser(&bleed2);
  if (bleed) {
    s->Ser(&res);
    s->Ser(&pip);
    s->ReadBits(&kind, 3);
  }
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
    Log_PrintFormatted(p, "BipedBleedOutChange - Encode: Entity:%d, bleed %d %d: Res Resource ID %d PipOut Resource ID %d",
                       id, bleed, bleed2, res, pip);
}
}
