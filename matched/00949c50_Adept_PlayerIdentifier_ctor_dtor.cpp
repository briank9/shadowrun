// STATUS: MATCH
// DOES: [Network] Creates the message that a player gets or loses a magic or tech he owns.
// NAME: sr::PlayerInventoryChange::PlayerInventoryChange_ForPlayer
// PlayerIdentifier-carrying StateOfTheWorldChange: base ctor, embedded identifier at +0x10 (pair base at +0x48),
// copies the source identifier's pair, then type/range flags.
extern void* vt_ThisChange;      // 0xf5f62c
extern void* vt_Identifier;      // 0xf0b568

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
struct Src { char pad_0[0x10]; Identifier id; };

struct StateOfTheWorldChange {
  virtual void v0();
  char flag;
  int id;
  StateOfTheWorldChange();       // 0x938e00
};

namespace Adept {
struct PlayerIdentifier : StateOfTheWorldChange {
  int pad_c;
  Identifier ident;              // +0x10
  int f_60;
  int f_64;
  int f_68;
  int f_6c;
  int f_70;
  PlayerIdentifier(Src* s, int type, bool b, int extra);
  virtual void v0();
};
}

// FUNCTION: 00949c50
Adept::PlayerIdentifier::PlayerIdentifier(Src* s, int type, bool b, int extra)
{
  flag = 1;
  ident.Set(s->id);
  f_64 = b == false;
  if ((unsigned)(type - 10) <= 9) {
    f_6c = type;
    f_60 = 1;
  } else {
    f_68 = type;
    f_60 = 0;
  }
  f_70 = extra;
}
