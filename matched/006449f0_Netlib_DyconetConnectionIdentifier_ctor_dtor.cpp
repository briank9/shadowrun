// STATUS: 70.5% partial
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

struct DyconetLeaveResponseMessage : Header {
  virtual void Send();
  DyconetConnectionIdentifier connection;
  unsigned status;
  DyconetLeaveResponseMessage(int id);
};

// FUNCTION: 006449f0
DyconetLeaveResponseMessage::DyconetLeaveResponseMessage(int id) : Header(id), status(0x80000000) {}
}
