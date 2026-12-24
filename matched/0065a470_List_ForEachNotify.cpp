// STATUS: MATCH
// DOES: [Network] Throws away the recorded changes and carries out a whole list of new ones instead.
// NAME: Netlib::Hive::ReplaceTransactions
struct Queue;
struct Listener {
  virtual void v0(); virtual void v1();
  virtual void SetValue(int value);
  virtual void Notify(Queue *queue);
};
struct Node {
  Listener *listener;
  Node *next, *prev;
};
struct List { Node head, tail; };
struct Range { unsigned lo, hi; };
struct Queue {
  char pad[8];
  int value;
  char pad_c[0x14];
  Range range;
  void ExpireQueuedItems(const Range &r);
  void ForEachNotify(List *list, const Range &r);
};

// FUNCTION: 0065a470
void Queue::ForEachNotify(List *list, const Range &r) {
  Range initial = {0, 0x80000000};
  ExpireQueuedItems(initial);
  Node *p = list->head.next;
  while (p != &list->tail) {
    Listener *listener = p->listener;
    p = p->next;
    listener->SetValue(value);
    listener->Notify(this);
  }
  range = r;
}
