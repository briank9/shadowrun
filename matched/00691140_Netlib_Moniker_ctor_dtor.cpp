// STATUS: MATCH
// DOES: [Network] Copies the data about the place where a party is going: address, keys and leader.
// NAME: PCNetwork::PartyDestination::PartyDestination
// Copy constructor of the 0x174-byte object with vtable 0xf0cc38 (the KeyPair-like key embedded in
// Netlib messages): NameBase base (vtable 0xf0afd4), two short-array structs, an out-of-line
// TrunkPortAddress copy (0x63ef50), a ConnectionIdentifier (vtable 0xf0afe0) and three plain fields.

struct Name { char c[0x40]; };
struct NameBase {
  Name name;
  virtual void v0();
};
struct __declspec(align(8)) IdBase { int lo, hi; };
struct ConnId : IdBase, NameBase {             // MSVC puts the polymorphic base first: IdBase at +0x48
  virtual void v0();
};

struct S10 { short s[5]; };
struct S18 { short s[9]; };

struct TrunkPort {                             // 0x60..0x118
  int raw[0xb8 / 4];
  TrunkPort(const TrunkPort& o);               // 0x63ef50
};

namespace Netlib {
struct Moniker : NameBase {
  S10 a;                                       // +0x44
  S18 b;                                       // +0x4e
  TrunkPort trunk;                             // +0x60
  ConnId conn;                                 // +0x118
  char f168;
  int f16c;
  char f170;
  virtual void v0();
  Moniker(const Moniker& o);
};
}

// FUNCTION: 00691140
Netlib::Moniker::Moniker(const Moniker& o)
  : NameBase(o), a(o.a), b(o.b), trunk(o.trunk), conn(o.conn),
    f168(o.f168), f16c(o.f16c), f170(o.f170) {
}
