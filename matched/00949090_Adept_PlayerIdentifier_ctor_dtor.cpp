// STATUS: MATCH
// DOES: [Network] Creates the message that a player is now connected to the running world.
// NAME: sr::PlayerConnectToWorldChange::PlayerConnectToWorldChange_ForPlayer
// PlayerConnectToWorldChange ctor: StateOfTheWorldChange base, identifier at +0x10 copied from the source, connected
// flag, then two lazy log channels ("stateofworldencode", "spectator") sharing one static guard.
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

struct Pair { int lo; int hi; Pair() { lo = 0; hi = 0x80000000; } };
struct IdHead {
  virtual void Build();
  char name[0x44];
  IdHead() { name[0] = 0; }
  const char* Str() { if (!name[0]) Build(); return name; }
};
struct Identifier : Pair, IdHead {
  virtual void Build();
  void Set(const Identifier& id) { const Pair* p = &id; lo = p->lo; hi = p->hi; name[0] = 0; }
};
struct Src { char pad_0[0x10]; Identifier id; char pad_60[0x224 - 0x60]; const wchar_t* name; };

struct StateOfTheWorldChange {
  virtual void v0();
  char flag;
  int id;
  StateOfTheWorldChange();       // 0x938e00
  ~StateOfTheWorldChange();
};

namespace Adept {
struct PlayerIdentifier : StateOfTheWorldChange {
  int pad_c;
  Identifier ident;              // +0x10
  bool connected;                // +0x60
  PlayerIdentifier(Src* s, bool b);
  virtual void v0();
};
}

// FUNCTION: 00949090
Adept::PlayerIdentifier::PlayerIdentifier(Src* s, bool b)
{
  ident.Set(s->id);
  connected = b;
  {
    static LogSlot* s_enc;
    LogSlot* p = s_enc;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_enc;
      if (p == 0) {
        static LogSlot s_slot(0, "stateofworldencode");
        p = &s_slot;
        s_enc = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled2()) Log_PrintFormatted(p, "PlayerConnectToWorldChange - CONSTRUCT: %s", ident.Str());
  }
  static LogSlot* s_p;
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(1, "spectator");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "ConnectToWorldChange created for %S connected:%d", s->name, b);
}
