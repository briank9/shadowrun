// STATUS: MATCH
// DOES: [Network] Creates an empty list of the machines in a session, sorted out by address.
// NAME: AddressList_Construct
extern char NetworkTrunkPortAddress_vftable;
extern char NetworkAddressPort_vftable;

struct Port {
  void* vptr;
  char name[0x40];
  bool flag;
  Port() { vptr = &NetworkAddressPort_vftable; flag = true; name[0] = 0; }
};

struct AddressBase {
  void* vptr;
  char name[0x40];
  AddressBase() { name[0] = 0; vptr = &NetworkTrunkPortAddress_vftable; }
};

struct Address : AddressBase {
  Port port;
  int pad_8c[9];
  int kind;
  unsigned hi;
  int pad_b8;
  Address() { kind = 4; hi = 0x80000000; }
};

struct NetworkAddress;

struct AddrNode : Address {
  AddrNode* next;
  NetworkAddress* owner;
  AddrNode(NetworkAddress* o) : next(0), owner(o) {}
};

struct Head { AddrNode* head; int count; Head(AddrNode* n) : head(n), count(0) {} };
struct NetworkAddress : Address {
  Head list;
  AddrNode node;
  int extra;
  NetworkAddress();
};

// FUNCTION: 0065ba80
NetworkAddress::NetworkAddress() : list(&node), node(this), extra(0) {}
