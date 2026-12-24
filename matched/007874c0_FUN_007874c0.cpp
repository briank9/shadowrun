// STATUS: MATCH (ctor takes unsigned short v stored at +0x68 without DyconetConnectionIdentifier or enabled/status fields)
// DOES: [Network] Creates the message that asks another machine for the state of its match.
// NAME: StatusRequestMessage_Construct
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
  Header() : type(g_messageType) {}
};

struct Msg7874c0 : Header {
  virtual void Send();
  unsigned short field68;
  Msg7874c0(unsigned short v);
};

// FUNCTION: 007874c0
Msg7874c0::Msg7874c0(unsigned short v) : field68(v) {}
}
