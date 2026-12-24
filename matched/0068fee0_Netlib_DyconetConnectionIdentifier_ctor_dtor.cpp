// STATUS: MATCH
// DOES: [Network] Creates an empty request for places in a party, before it is read from the network.
// NAME: PCNetwork::PartyJoinReserveMessage::PartyJoinReserveMessage
extern char vt_PortAddress[];
extern char vt_ConnectionMessage[];
extern char vt_DyconetConnectionIdentifier[];

namespace Netlib {
struct Pair {
  unsigned lo, hi;
  void Reset() { lo = 0; hi = 0x80000000u; }
};
struct PortAddress {
  void* vtable;
  char name[64];
};
struct DyconetConnectionIdentifier {
  void* vtable;
  char name[64];
  int pad_44;
  Pair key;
};
struct ConnectionMessage {
  void* vtable;
  int id;
  Pair first, second;
  PortAddress port;
  unsigned field_5c;
  Pair third;
  DyconetConnectionIdentifier identifier;
  ConnectionMessage(int value);
};

// FUNCTION: 0068fee0
ConnectionMessage::ConnectionMessage(int value) {
  id = value;
  first.Reset();
  second.Reset();
  port.name[0] = 0;
  port.vtable = vt_PortAddress;
  field_5c = 0x80000000u;
  third.Reset();
  vtable = vt_ConnectionMessage;
  identifier.key.Reset();
  identifier.name[0] = 0;
  identifier.vtable = vt_DyconetConnectionIdentifier;
}
}
