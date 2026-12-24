// STATUS: MATCH (one volatile store: volatile turns off frame stack packing, k/m get their own slots)
// DOES: [Network] Reads the change of a player's owned magic or tech from a network packet.
// NAME: sr::PlayerInventoryChange::Read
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

struct Moniker {
  virtual void Build();
  char buf[0x4c];
  const char* Str() { if (buf[0] == 0) Build(); return buf; }
};

struct Stream {
  int pad_0;
  int mode;
  void ReadMoniker(Moniker* m);                       // 0x67a080
  void WriteMoniker(Moniker* m);                      // 0x67a060
  void SerMoniker(Moniker* m) { if (mode == 2) ReadMoniker(m); else WriteMoniker(m); }
  void ReadBits(void* p, int bits);                   // 0x65d6a0
  int ReadInt() { int v = 0; ReadBits(&v, 0x20); return v; }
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
struct PlayerInventoryChange : StateOfTheWorldChange {
  int pad_c;
  Moniker player;   // +0x10
  int kind;         // +0x60
  int remove;       // +0x64
  unsigned magic;   // +0x68
  unsigned tech;    // +0x6c
  int mapping;      // +0x70
  virtual void vf03(Stream* s);
};

// FUNCTION: 0094d9b0 ?vf03@PlayerInventoryChange@sr@@UAEXPAUStream@@@Z
void PlayerInventoryChange::vf03(Stream* s) {
  StateOfTheWorldChange::vf03(s);
  s->SerMoniker(&player);
  *(volatile int*)&remove = s->ReadInt();
  kind = s->ReadInt();
  if (kind == 1)
    s->ReadU32Checked(L"tech", &tech);
  else
    s->ReadU32Checked(L"magic", &magic);
  int m = s->ReadInt();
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
    Log_PrintFormatted(p, "PlayerInventoryChange - Decode: %s: transaction:%s inventory:%s :%d mapping:%d",
                       player.Str(), !remove ? L"add" : L"remove", kind == 1 ? L"tech" : L"magic",
                       kind == 1 ? tech : magic, mapping);
}
}
