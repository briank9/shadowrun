// STATUS: MATCH
// DOES: [Network] Creates an empty change of the shared network data about a machine in the party.
// NAME: PCNetwork::PartyClientTransaction::PartyClientTransaction
extern unsigned g_id;
namespace Netlib {
struct Name {
  char name[0x40];
  Name() { name[0] = 0; }
};
struct NetworkTrunkPortAddress : Name {
  virtual void format();
};
struct NetworkAddress {
  virtual void format();
  char name[0x40];
  bool empty;
  char data[0x25];
  NetworkAddress() : empty(true) { name[0] = 0; }
};
struct IndexBase {
  char name[0x40];
  unsigned index;
  IndexBase() : index(0x80000000) { name[0] = 0; }
};
struct DyconetConnectionIndex : IndexBase {
  virtual void format();
};
struct __declspec(novtable) Transaction {
  virtual void start();
  int field4;
  unsigned id;
  int fieldC;
  unsigned lo, hi;
  NetworkTrunkPortAddress port;
  NetworkAddress address;
  int type;
  unsigned seq;
  Transaction() : id(g_id), lo(0), hi(0x80000000), type(4), seq(0x80000000) {}
};
}
namespace PCNetwork {
struct PartyClientTransaction : Netlib::Transaction {
  virtual void start();
  int state;
  Netlib::DyconetConnectionIndex index;
  PartyClientTransaction();
};

// FUNCTION: 0067cf80
PartyClientTransaction::PartyClientTransaction() : state(1) {}
}
