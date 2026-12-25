// STATUS: MATCH
// NAME: GameSession::PlayerQueue::~PlayerQueue
// DOES: [Network] Destroys a queue of waiting players and empties its list.
struct List {
  char pad[0x20];
  ~List();
};
struct Member {
  ~Member();
};
struct Container {
  List nodes;
  Member member;
  ~Container();
};

// FUNCTION: 00635f20
Container::~Container() {}
