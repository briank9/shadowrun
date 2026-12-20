// STATUS: 39.9% (from twin 005b4b90)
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

// FUNCTION: 00630310
TriggerList::~TriggerList() {
  triggers.DrainAndRelease();
}
}
