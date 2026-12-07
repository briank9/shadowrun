// STATUS: 69.2% register roles: original keeps head in esi and the object in ebx (copied from ecx after the arg pushes); ours keeps the object in esi
struct Node {
  Node* f0;
  Node* f4;
};

struct ListObj {
  void* pad_0;
  Node* head_4;
  Node* Alloc(char* p1, void* d, Node* h);
  void Thing(int x);
};

extern ListObj* DAT_012790d0;

// FUNCTION: 004f6d50
void List_InsertAfterHead(char param_1) {
  Node* h = DAT_012790d0->head_4;
  ListObj* obj = DAT_012790d0;
  Node* n = obj->Alloc(&param_1, h->f4, h);
  obj->Thing(1);
  h->f4 = n;
  n->f4->f0 = n;
}
