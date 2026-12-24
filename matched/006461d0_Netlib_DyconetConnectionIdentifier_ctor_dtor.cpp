// STATUS: MATCH
// DOES: [Network] Creates a reservation of places for a player who wants to join.
// NAME: Netlib::DyconetConnection::SlotReservation::SlotReservation
namespace Netlib {

struct IdPair {
  unsigned lo, hi;
  IdPair() : lo(0), hi(0x80000000) {}
};

struct Name {
  char name[64];
  Name() { name[0] = 0; }
};

struct Moniker : Name {
  int reserved;
  virtual void Build();
};
struct DyconetConnectionIdentifier : IdPair, Moniker {
  virtual void Build();
  void Assign(const DyconetConnectionIdentifier& other) {
    const IdPair* src = &other;
    lo = src->lo;
    hi = src->hi;
    name[0] = 0;
  }
};

struct ConnectionEntry {
  int current, previous;
  DyconetConnectionIdentifier connection;
  IdPair peer;
  ConnectionEntry(int value, const DyconetConnectionIdentifier& id, unsigned a, unsigned b);
};

// FUNCTION: 006461d0
ConnectionEntry::ConnectionEntry(int value, const DyconetConnectionIdentifier& id, unsigned a, unsigned b) {
  current = value;
  previous = value;
  connection.Assign(id);
  peer.lo = a;
  peer.hi = b;
}
}
