// STATUS: MATCH
// DOES: [Network] Creates an empty answer to a request to leave a session.
// NAME: Netlib::DyconetLeaveResponseMessage::DyconetLeaveResponseMessage_Send
namespace Netlib {
extern int g_messageType;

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
  Header() : type(g_messageType), enabled(true) {}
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
  DyconetLeaveResponseMessage();
};

// FUNCTION: 0063f980
DyconetLeaveResponseMessage::DyconetLeaveResponseMessage() : status(0x80000000) {}
}
