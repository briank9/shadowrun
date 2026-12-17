// STATUS: MATCH
struct Node5940 { int pad_0; Node5940* next; };
struct Key5940 {
  void Find(bool* out, Node5940* head);
};
// FUNCTION: 00a4c310
void Key5940::Find(bool* out, Node5940* head) {
  Node5940* p = head;
  while (p) {
    if (p == (Node5940*)this) { *out = true; return; }
    p = p->next;
  }
  bool* q = out ? out : out;
  *q = false;
}
