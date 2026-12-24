// STATUS: MATCH (replaced DyconetConnectionIdentifier + status with IdPair a, b; 78/78B)
// DOES: [Network] Creates an empty message about the clock time of the host, before it is read from the network.
// NAME: Netlib::DyconetTimeSyncResponseMessage::DyconetTimeSyncResponseMessage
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

struct DyconetLeaveResponseMessage : Header {
  virtual void Send();
  IdPair a;
  IdPair b;
  DyconetLeaveResponseMessage(int id);
};

// FUNCTION: 006449f0
DyconetLeaveResponseMessage::DyconetLeaveResponseMessage(int id) : Header(id) {}
}
