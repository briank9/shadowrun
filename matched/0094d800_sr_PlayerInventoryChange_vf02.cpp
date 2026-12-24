// STATUS: MATCH
// DOES: [Network] Writes the change of a player's owned magic or tech into a network packet.
// NAME: sr::PlayerInventoryChange::Write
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

struct Key {
  virtual void Fill();
  char buf[0x20];
  const char* Get() { if (buf[0] == 0) Fill(); return buf; }
};

struct Stream {
  int pad; int mode;
  void Ser(Key* k);
  void Read(Key* k);   // 0x67a080
  void Write(Key* k);  // 0x67a060
  void WriteBits(void* p, int bits);    // 0x65d700
  void Write32(const int& v) { WriteBits((void*)&v, 0x20); }
  void WriteNamed(const wchar_t* n, unsigned v); // 0x881550
};
inline void Stream::Ser(Key* k) { if (mode == 2) Read(k); else Write(k); }

struct L3 { union { unsigned v; int c; }; union { const wchar_t* s; int b; }; int d; };
extern LogSlot* s_p;
namespace sr {
struct StateOfTheWorldChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(Stream* s);
  virtual void vf03(Stream* s);
  char f4;
  int f8;
};
struct PlayerInventoryChange : StateOfTheWorldChange {
  int pad_c;
  Key key;      // 0x10
  char pad_34[0x2c];
  int kind;     // 0x60
  int remove;   // 0x64
  unsigned f68;
  unsigned f6c;
  int f70;
  virtual void vf02(Stream* s);
};

// FUNCTION: 0094d800
void PlayerInventoryChange::vf02(Stream* s) {
  StateOfTheWorldChange::vf02(s);
  L3 l;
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
  if (p->Enabled()) {
    l.v = kind == 1 ? f6c : f68;
    l.s = kind == 1 ? L"tech" : L"magic";
    Log_PrintFormatted(p, "PlayerInventoryChange - Encode: %s: transaction:%s inventory:%s :%d mapping:%d",
      key.Get(), !remove ? L"add" : L"remove", l.s, l.v, f70);
  }
  s->Ser(&key);
  l.b = remove; s->WriteBits(&l.b, 0x20);
  l.c = kind; s->WriteBits(&l.c, 0x20);
  if (kind == 1) s->WriteNamed(L"tech", f6c);
  else s->WriteNamed(L"magic", f68);
  l.d = f70;
  s->WriteBits(&l.d, 0x20);
}
}
