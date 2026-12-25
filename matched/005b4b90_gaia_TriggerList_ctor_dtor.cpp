// STATUS: MATCH
// NAME: gaia::TriggerList::~TriggerList
// DOES: [Scripts] Destroys a list of triggers and lets go of all its members.
namespace gaia {
struct PoolSlot {
  virtual ~PoolSlot();
  char pad[8];
};
struct Queue {
  void DrainAndRelease();
  ~Queue();
};
struct TriggerList : PoolSlot {
  Queue triggers;
  virtual ~TriggerList();
};

// FUNCTION: 005b4b90
TriggerList::~TriggerList() {
  triggers.DrainAndRelease();
}
}
