// STATUS: 67.0% (from twin 0067cef0)
namespace Havok {
struct BaseRayCaster {
  char pad[0x4c];
  virtual ~BaseRayCaster() {}
};
}

namespace PCNetwork {
struct PartyState {
  ~PartyState();
};
struct PartyStateTransaction : Havok::BaseRayCaster {
  PartyState state;
  virtual ~PartyStateTransaction();
};

// FUNCTION: 0060db70
PartyStateTransaction::~PartyStateTransaction() {}
}
