// STATUS: MATCH
// DOES: [Network] Reads the change of a minion's seal from a network packet.
// NAME: sr::MinionSealChange::Read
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

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Stream {
  int pad_0;
  int mode;
  void ReadV3(Vec3* p);
  void WriteV3(Vec3* p);
  void Read16(unsigned short* p);
  void Write16(unsigned short* p);
  void Ser(Vec3* p) { if (mode == 2) ReadV3(p); else WriteV3(p); }
  void Ser(unsigned short* p) { if (mode == 2) Read16(p); else Write16(p); }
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
struct MinionSealChange : StateOfTheWorldChange {
  unsigned short a;   // +0xc
  unsigned short c;   // +0xe
  unsigned short b;   // +0x10
  Vec3 pos;           // +0x14
  virtual void vf03(Stream* s);
};

// FUNCTION: 0094eab0
void MinionSealChange::vf03(Stream* s) {
  StateOfTheWorldChange::vf03(s);
  s->Ser(&a);
  s->Ser(&b);
  s->Ser(&c);
  Vec3 v(0.0f, 0.0f, 0.0f);
  s->Ser(&v);
  pos = v;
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
  if (p->Enabled()) Log_PrintFormatted(p, "MinionSealChange Decode: %d:%d,%d", a, b, c);
}
}
