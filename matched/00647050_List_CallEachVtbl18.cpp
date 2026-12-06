// STATUS: MATCH
// FUNCTION: 00647050
struct Elem {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Vf6();
};
struct Node {
  Elem* data;
  Node* next;
};
struct List {
  char pad_0[4];
  Node* first;
  char pad_8[4];
  Node sentinel;
  void CallEachVtbl18();
};
void List::CallEachVtbl18()
{
  Node* p = first;
  if (p != &sentinel) {
    do {
      Elem* e = p->data;
      p = p->next;
      e->Vf6();
    } while (p != &sentinel);
  }
}
