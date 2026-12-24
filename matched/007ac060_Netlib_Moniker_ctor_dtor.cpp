// STATUS: MATCH
// DOES: [Combat] Copies one entry of the damage history of a character (attacker, amount, weapon).
// NAME: DamageHistoryEntry_Copy
// Adept::PlayerIdentifier copy constructor (Ghidra: Netlib::Moniker::ctor_dtor).
struct Pair { __int64 v; };
struct IdData { int d[16]; };
struct IdHead {
  virtual void v0();
  IdData data;
};
struct Identifier : Pair, IdHead {
  virtual void v0();
};

namespace Adept {
struct PlayerIdentifier {
  float f0;              // +0
  Identifier a;          // +0x8
  Identifier b;          // +0x58
  char a8;
  char a9;
  char aa;
  short ac;              // +0xac
  int b0;                // +0xb0
  PlayerIdentifier(const PlayerIdentifier& o);
};
}

// FUNCTION: 007ac060
Adept::PlayerIdentifier::PlayerIdentifier(const PlayerIdentifier& o)
  : f0(o.f0), a(o.a), b(o.b), a8(o.a8), a9(o.a9), aa(o.aa), ac(o.ac), b0(o.b0)
{
}
