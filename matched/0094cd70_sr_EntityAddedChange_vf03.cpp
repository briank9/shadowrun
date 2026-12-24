// STATUS: MATCH
// DOES: [Network] Reads a new object from a network packet.
// NAME: sr::EntityAddedChange::Read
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

struct Vec3 { float x, y, z; };
struct Quat { float x, y, z, w; };
struct Pair { unsigned a, b; };

struct Stream {
  int pad_0;
  int mode;
  void ReadV3(Vec3* p);
  void WriteV3(Vec3* p);
  void ReadP(Pair* p);
  void WriteP(Pair* p);
  void Read16(unsigned short* p);
  void Write16(unsigned short* p);
  void ReadQ(Quat* p);
  void WriteQ(Quat* p);
  void Ser(Vec3* p) { if (mode == 2) ReadV3(p); else WriteV3(p); }
  void Ser(Pair* p) { if (mode == 2) ReadP(p); else WriteP(p); }
  void Ser(unsigned short* p) { if (mode == 2) Read16(p); else Write16(p); }
  void Ser(Quat* p) { if (mode == 2) ReadQ(p); else WriteQ(p); }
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
struct EntityAddedChange : StateOfTheWorldChange {
  Vec3 pos;           // +0xc
  char pad_18[8];
  Quat q;             // +0x20
  Pair ids;           // +0x30
  unsigned short id;  // +0x38
  virtual void vf03(Stream* s);
};

// FUNCTION: 0094cd70
void EntityAddedChange::vf03(Stream* s) {
  StateOfTheWorldChange::vf03(s);
  s->Ser(&pos);
  s->Ser(&ids);
  s->Ser(&id);
  s->Ser(&q);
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
  if (p->Enabled()) Log_PrintFormatted(p, "EntityAddedChange - Decode: %d", id);
}
}
