// STATUS: MATCH
// DOES: [Network] Writes the start or end of a character's bleeding out into a network packet.
// NAME: sr::BipedBleedOutChange::Write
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
  int x; int mode;
  void ReadS(unsigned short* v);   // 0x65d480
  void WriteS(unsigned short* v);  // 0x65d440
  void ReadB(bool* v);             // 0x65cca0
  void WriteB(bool* v);            // 0x65cc60
  void ReadL(__int64* v);          // 0x67a0b0
  void WriteL(__int64* v);         // 0x67a0a0
  void WriteBits(void* p, int bits); // 0x65d700
};
inline void Ser(Stream* s, unsigned short* v) { if (s->mode == 2) s->ReadS(v); else s->WriteS(v); }
inline void Ser(Stream* s, bool* v) { if (s->mode == 2) s->ReadB(v); else s->WriteB(v); }
inline void Ser(Stream* s, __int64* v) { if (s->mode == 2) s->ReadL(v); else s->WriteL(v); }

namespace sr {
struct StateOfTheWorldChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(Stream* s);
  virtual void vf03(Stream* s);
  char f4;
  int f8;
};
struct BipedBleedOutChange : StateOfTheWorldChange {
  int pad_c;
  __int64 res;     // 0x10
  __int64 pipOut;  // 0x18
  unsigned short entity; // 0x20
  bool bleed;      // 0x22
  bool b23;        // 0x23
  int f24;
  virtual void vf02(Stream* s);
};

// FUNCTION: 0094e1d0
void BipedBleedOutChange::vf02(Stream* s) {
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
  if (p->Enabled())
    Log_PrintFormatted(p, "BipedBleedOutChange - Encode: Entity:%d, bleed %d %d: Res Resource ID %d PipOut Resource ID %d",
      entity, bleed, b23, res, pipOut);
  Ser(s, &entity);
  Ser(s, &bleed);
  Ser(s, &b23);
  if (bleed) {
    Ser(s, &res);
    Ser(s, &pipOut);
    int v = f24;
    s->WriteBits(&v, 3);
  }
}
}
