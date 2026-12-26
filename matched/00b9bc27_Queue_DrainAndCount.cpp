// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Does the last undone change (or group of changes) of a multi-line edit field again and tells the parents.
// NAME: XuiMultilineEdit_Redo
struct Node {
  virtual void v00();
  virtual int Process();
  Node* next;
  int type;
};
struct Stack {
  Node* top;
  void Push(Node* n) {
    n->next = top;
    top = n;
  }
};
struct Queue {
  char pad[0xb4];
  Stack done;
  Node* head;
  void Notify(int code);
  int Queue_DrainAndCount();
};

// FUNCTION: 00b9bc27
int Queue::Queue_DrainAndCount() {
  if (!head) return 0;
  int depth = 0;
  do {
    Node* n = head;
    int result = n->Process();
    if (result < 0) return result;
    if (n->type == 0)
      ++depth;
    else if (n->type == 1)
      --depth;
    head = n->next;
    done.Push(n);
  } while (depth > 0);
  Notify(13);
  return 0;
}
