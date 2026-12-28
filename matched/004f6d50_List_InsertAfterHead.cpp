// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [App] Puts a one-byte entry at the front of the global list behind 0x12790d0; used when the classes are registered.
// NAME: ClassLibrary_AddUser_004f6d50
struct Node { Node* f0; Node* f4; };
struct ListObj {
  void* pad_0;
  Node* head_4;
  Node* Alloc(Node* h, Node* d, const char* p1);
  void Thing(int x);
  void PushFront(const char& val) {
    Node* h = head_4;
    Node* n = Alloc(h, h->f4, &val);
    Thing(1);
    h->f4 = n;
    n->f4->f0 = n;
  }
};
extern ListObj* DAT_012790d0;
// FUNCTION: 004f6d50
void List_InsertAfterHead(char param_1) {
  DAT_012790d0->PushFront(param_1);
}
