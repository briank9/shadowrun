// STATUS: MATCH
// DOES: [Combat] Creates one entry of the damage history of a character (attacker, amount, weapon).
// NAME: DamageHistoryEntry_Create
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
struct Src { int pad_0; short v; };

namespace Adept {
struct PlayerIdentifier {
  float f0;              // +0
  int f4;
  Identifier a;          // +0x8
  Identifier b;          // +0x58
  char a8;
  bool has;              // +0xa9
  char aa;               // +0xaa
  short ac;              // +0xac
  int b0;                // +0xb0
  PlayerIdentifier(Identifier ia, float f, Src* p, char c, Identifier ib, int i);
};
}

// FUNCTION: 007ac890
Adept::PlayerIdentifier::PlayerIdentifier(Identifier ia, float f, Src* p, char c, Identifier ib, int i)
{
  a.Set(ia);
  aa = c;
  f0 = f;
  has = false;
  ac = -1;
  a8 = 0;
  b.Set(ib);
  if (p) {
    has = true;
    ac = p->v;
  }
  b0 = i;
}
