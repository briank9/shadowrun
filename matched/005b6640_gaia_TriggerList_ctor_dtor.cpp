// STATUS: MATCH
// NAME: gaia::TriggerList::TriggerList
// DOES: [Scripts] Creates an empty list of triggers.
namespace gaia {
struct Base {
  Base(void*);
  virtual ~Base();
  char pad[8];
};
struct Queue {
  void* allocator;
  void* head;
  unsigned count;
  int index;
  void* Init();
  Queue() : head(Init()), count(0), index(-1) {}
};
struct TriggerList : Base {
  Queue queue;
  TriggerList(void*);
};

// FUNCTION: 005b6640 ??0TriggerList@gaia@@QAE@PAX@Z
TriggerList::TriggerList(void* arg) : Base(arg) {}
}
