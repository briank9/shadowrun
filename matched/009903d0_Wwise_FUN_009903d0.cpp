// STATUS: 58.7% Wwise intrusive pool pop; orig loads next+stores head before tail compare, and stores freeList before the count dec
// FUNCTION: 009903d0
struct Node_9903d0 { Node_9903d0* next; };
struct Pool_9903d0 {
  Node_9903d0* head;
  Node_9903d0* tail;
  Node_9903d0* freeList;
  volatile int count;
  int Pop();
};
int Pool_9903d0::Pop() {
  Node_9903d0* n = head;
  if (n != 0) {
    head = n->next;
    if (n == tail) tail = 0;
    n->next = freeList;
    freeList = n;
    --count;
    return 1;
  }
  return 2;
}
