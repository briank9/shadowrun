// STATUS: MATCH
// DOES: [Network] Writes the resurrection of a character into a network packet.
// NAME: sr::BipedResurrectionChange::Write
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
  bool Enabled2() const {
    LogObj* o = obj;
    if (o->f9 != 0 || o->fa != 0 || o->fb != 0) { int t = o->f6c; if (level >= t) return true; }
    return false;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Stream {
  void WriteBits16(void* p, int bits);  // 0x65d660
  void WriteBits(void* p, int bits);    // 0x65da80
};

struct IdList { unsigned short* data; int count; int Count() const { return count; } };

namespace sr {
struct StateOfTheWorldChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(Stream* s);
  virtual void vf03(Stream* s);
  char f4;
  int f8;
};
struct BipedResurrectionChange : StateOfTheWorldChange {
  IdList ids;            // 0xc
  unsigned short entity; // 0x14
  int f18;
  int f1c;
  virtual void vf02(Stream* s);
};

__forceinline void Enc(BipedResurrectionChange* ps, Stream* s) {
  BipedResurrectionChange& self = *ps;
  static LogSlot* s_p;
  int n = self.ids.Count();
  {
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
  if (p->Enabled2())
    Log_PrintFormatted(p, "BipedResurrectionChange - Encode: Entity:%d, Resd %d: Investment ID %d", self.entity, n, self.f18);
  }
  int a = self.entity;
  s->WriteBits16(&a, 0x10);
  int b = self.f18;
  s->WriteBits(&b, 0x20);
  int c = self.f1c;
  s->WriteBits(&c, 0x20);
  int d = n;
  s->WriteBits(&d, 0x20);
  for (int i = 0; i < n; i++) {
    static LogSlot* s_q;
    LogSlot* q = s_q;
    if (q == 0) {
      CritSect_EnterAddRef();
      q = s_q;
      if (q == 0) {
        static LogSlot s_slot2(0, "stateofworldencode");
        q = &s_slot2;
        s_q = q;
      }
      CritSection_ReleaseRef();
    }
    if (q->Enabled())
      Log_PrintFormatted(q, "BipedResurrectionChange - Encode: ResdID %d", self.ids.data[i]);
    unsigned e = self.ids.data[i];
    s->WriteBits16(&e, 0x10);
  }
}
// FUNCTION: 009482b0
void BipedResurrectionChange::vf02(Stream* s) {
  StateOfTheWorldChange::vf02(s);
  Enc(this, s);
}
}
