// STATUS: MATCH
// DOES: [Network] Writes the change of a minion's seal into a network packet.
// NAME: sr::MinionSealChange::Write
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

struct Tri { int a, b, c; };

struct Stream {
  int pad_0;
  int mode;
  void Read16(unsigned short* p);
  void Write16(unsigned short* p);
  void Ser16(unsigned short* p) { if (mode == 2) Read16(p); else Write16(p); }
  void Read3(struct Tri* p);
  void Write3(struct Tri* p);
  void Ser3(Tri* p) { if (mode == 2) Read3(p); else Write3(p); }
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
struct MinionSealChange : StateOfTheWorldChange {
  struct D { unsigned short a; unsigned short c; unsigned short b; Tri t; } d;
  virtual void vf02(Stream* s);
};

__forceinline void Enc(MinionSealChange* ps, Stream* s) {
  MinionSealChange& self = *ps;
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
  if (p->Enabled()) Log_PrintFormatted(p, "MinionSealChange Encode: %d:%d,%d", self.d.a, self.d.b, self.d.c);
  s->Ser16(&self.d.a);
  s->Ser16(&self.d.b);
  s->Ser16(&self.d.c);
  s->Ser3(&self.d.t);
}
// FUNCTION: 0094e960
void MinionSealChange::vf02(Stream* s) {
  StateOfTheWorldChange::vf02(s);
  Enc(this, s);
}
}
