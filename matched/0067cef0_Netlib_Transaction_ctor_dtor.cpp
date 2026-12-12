// STATUS: MATCH
namespace Netlib {
struct Transaction {
  char pad[0xd4];
  virtual ~Transaction() {}
};
}

namespace PCNetwork {
struct PartyState {
  ~PartyState();
};
struct PartyStateTransaction : Netlib::Transaction {
  PartyState state;
  virtual ~PartyStateTransaction();
};

// FUNCTION: 0067cef0
PartyStateTransaction::~PartyStateTransaction() {}
}
