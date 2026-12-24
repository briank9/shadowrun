// STATUS: MATCH
// DOES: [Network] Creates an empty message that asks the host to throw a player out, before it is read from the network.
// NAME: Netlib::DyconetRequestBootMessage::DyconetRequestBootMessage
namespace Netlib {

struct IdPair {
  unsigned lo, hi;
  IdPair() : lo(0), hi(0x80000000) {}
};

struct Name {
  char name[64];
  Name() { name[0] = 0; }
};

struct PortAddress : Name {
  virtual void Build();
  unsigned kind;
  IdPair id;
  PortAddress() : kind(0x80000000) {}
};

struct Header {
  int type;
  IdPair source, destination;
  PortAddress address;
  bool enabled;
  char pad[15];
  Header(int id) : type(id), enabled(true) {}
};

struct Moniker : Name {
  int reserved;
  virtual void Build();
};
struct DyconetConnectionIdentifier : IdPair, Moniker {
  virtual void Build();
};

struct DyconetRequestBootMessage : Header {
  virtual void Send();
  DyconetConnectionIdentifier connection;
  unsigned status;
  DyconetRequestBootMessage(int id);
};

// FUNCTION: 00644050
DyconetRequestBootMessage::DyconetRequestBootMessage(int id) : Header(id), status(5) {}
}
