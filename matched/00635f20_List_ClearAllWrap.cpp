// STATUS: MATCH
// NAME: GameSession::PlayerQueue::~PlayerQueue
// DOES: [Network] Destroys a queue of waiting players and empties its list.
struct List635a90 {
  char pad[0x20];
  ~List635a90();
};
struct Member {
  ~Member();
};
struct Container {
  List635a90 nodes;
  Member member;
  ~Container();
};

// FUNCTION: 00635f20
Container::~Container() {}
