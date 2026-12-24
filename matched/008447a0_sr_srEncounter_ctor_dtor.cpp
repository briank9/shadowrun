// STATUS: MATCH
// DOES: [AI] Creates the leader object for all bots of a team.
// NAME: sr::srEncounter::srEncounter
namespace sr {
struct Base {
  Base(void*);
  virtual ~Base();
  char pad[0x18c];
};
struct Queue {
  void* allocator;
  void* head;
  unsigned count;
  int index;
  void* Init();
  Queue() : head(Init()), count(0), index(-1) {}
};
struct srEncounter : Base {
  Queue queue;
  bool active;
  int value;
  srEncounter(void*);
};

// FUNCTION: 008447a0 ??0srEncounter@sr@@QAE@PAX@Z
srEncounter::srEncounter(void* arg) : Base(arg), active(false), value(0) {}
}
