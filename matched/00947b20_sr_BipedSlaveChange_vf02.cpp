// STATUS: MATCH
// DOES: [Network] Writes the link between a character and an object made by his magic or tech into a network packet.
// NAME: sr::BipedSlaveChange::Write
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
  void WriteBits16(void* p, int bits);  // 0x65d660
  void WriteBits(void* p, int bits);    // 0x65d700
  void WriteNamed(const wchar_t* n, unsigned v); // 0x881550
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
struct BipedSlaveChange : StateOfTheWorldChange {
  unsigned short entity;  // 0xc
  unsigned short slave;   // 0xe
  int kind;     // 0x10
  int remove;   // 0x14
  unsigned f18;
  unsigned f1c;
  int f20;
  virtual void vf02(Stream* s);
};

// FUNCTION: 00947b20
void BipedSlaveChange::vf02(Stream* s) {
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
    Log_PrintFormatted(p, "BipedSlaveChange - Encode: entity:%d: slave:%d transaction:%s inventory:%s :%d",
      entity, slave, !remove ? L"add" : L"remove", kind == 1 ? L"tech" : L"magic", kind == 1 ? f1c : f18);
  int a = entity;
  s->WriteBits16(&a, 0x10);
  int a2 = slave;
  s->WriteBits16(&a2, 0x10);
  int b = remove;
  s->WriteBits(&b, 0x20);
  int c = kind;
  s->WriteBits(&c, 0x20);
  if (kind == 1) s->WriteNamed(L"tech", f1c);
  else s->WriteNamed(L"magic", f18);
}
}
