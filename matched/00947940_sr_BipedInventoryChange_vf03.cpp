// STATUS: MATCH
// DOES: [Network] Reads the change of a character's magic or tech from a network packet.
// NAME: sr::BipedInventoryChange::Read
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
  void ReadBits16(unsigned short* p, int bits);       // 0x65d610
  void ReadBits(void* p, int bits);                   // 0x65d6a0
  void ReadU32Checked(const wchar_t* name, unsigned* p); // 0x881570
};

extern LogSlot* s_p;
namespace sr {
struct StateOfTheWorldChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual void vf03(Stream* s);
  char f4;
  int f8;
};
struct BipedInventoryChange : StateOfTheWorldChange {
  unsigned short id;
  int kind;
  int remove;
  unsigned magic;
  unsigned tech;
  int mapping;
  virtual void vf03(Stream* s);
};

// FUNCTION: 00947940 ?vf03@BipedInventoryChange@sr@@UAEXPAUStream@@@Z
void BipedInventoryChange::vf03(Stream* s) {
  StateOfTheWorldChange::vf03(s);
  s->ReadBits16(&id, 0x10);
  int t = 0;
  s->ReadBits(&t, 0x20);
  remove = t;
  int k = 0;
  s->ReadBits(&k, 0x20);
  kind = k;
  if (k == 1)
    s->ReadU32Checked(L"tech", &tech);
  else
    s->ReadU32Checked(L"magic", &magic);
  int m = 0;
  s->ReadBits(&m, 0x20);
  LogSlot* p = s_p;
  mapping = m;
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
    Log_PrintFormatted(p, "BipedInventoryChange - Decode: entity:%d: transaction:%s inventory:%s :%d mapping:%d",
                       id, !remove ? L"add" : L"remove", kind == 1 ? L"tech" : L"magic",
                       kind == 1 ? tech : magic, mapping);
}
}
