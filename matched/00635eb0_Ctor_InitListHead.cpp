// STATUS: MATCH
// DOES: [Network] Creates the empty queue of players who wait to be added to a LIVE session or removed.
// NAME: GameSession::PlayerQueue::PlayerQueue
struct Node {
  void *data;
  Node *next, *prev;
};
struct List {
  Node head, tail;
  int count;
  List() {
    Node *end = &tail;
    head.next = end;
    head.prev = 0;
    end->next = 0;
    end->prev = &head;
    count = 0;
  }
  ~List();
};
struct Lock {
  char data[0x30];
  Lock();
};
struct Queue {
  List list;
  int pending;
  Lock lock;
  int a, b;
  Queue();
};

// FUNCTION: 00635eb0
Queue::Queue() : pending(0), a(0), b(0) {}
