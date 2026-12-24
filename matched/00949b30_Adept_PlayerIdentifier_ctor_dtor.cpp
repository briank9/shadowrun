// STATUS: MATCH
// DOES: [Network] Creates the message that a player starts or stops being a spectator.
// NAME: sr::PlayerSpectatorChange::PlayerSpectatorChange_ForPlayer
// PlayerSpectatorChange ctor: StateOfTheWorldChange base, identifier at +0x10 copied from the source, spectator flag,
// then a lazy "spectator" log channel.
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

struct Pair { int lo; int hi; Pair() { lo = 0; hi = 0x80000000; } };
struct IdHead {
  virtual void v0();
  char valid;
  char pad_5[0x48 - 5];
  IdHead() { valid = 0; }
};
struct Identifier : Pair, IdHead {
  virtual void v0();
  void Set(const Identifier& id) { const Pair* p = &id; lo = p->lo; hi = p->hi; valid = 0; }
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
  bool spec;                     // +0x60
  PlayerIdentifier(Src* s, bool b);
  virtual void v0();
};
}

// FUNCTION: 00949b30
Adept::PlayerIdentifier::PlayerIdentifier(Src* s, bool b)
{
  flag = 1;
  ident.Set(s->id);
  spec = b;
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
  if (p->Enabled()) Log_PrintFormatted(p, "PlayerSpectatorChange create for %S isSpec:%d", s->name, spec);
}
