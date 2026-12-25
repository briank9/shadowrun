// STATUS: MATCH
// NAME: PCNetwork::PartyStateTransaction::~PartyStateTransaction
// DOES: [Network] Destroys a change of the party data.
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
