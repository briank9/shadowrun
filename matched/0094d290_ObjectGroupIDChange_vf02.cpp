// STATUS: MATCH twin of 0094d090
// DOES: [Network] Writes the new group number of an object into a network packet.
// NAME: sr::ObjectGroupIDChange::Write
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
  void Ser16(unsigned short* p) { if (mode == 2) Read16(p); else Write16(p); }
  void WriteStr(char** p, int max);   // 0x65da80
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
struct ObjectGroupIDChange : StateOfTheWorldChange {
  unsigned short id;
  char* name;
  virtual void vf02(Stream* s);
};

// FUNCTION: 0094d290
void ObjectGroupIDChange::vf02(Stream* s) {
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
  if (p->Enabled()) Log_PrintFormatted(p, "ObjectGroupIDChange Encode: %d:%d", id, name);
  s->Ser16(&id);
  char* n = name;
  s->WriteStr(&n, 0x20);
}
}
