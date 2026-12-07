// STATUS: 68.6% thiscall; register assignment differs (orig: head=edi, &alloc=esi, result=ebx)
struct Node {
  void* f0;      // 0x00
  Node* f4;      // 0x04
};

struct Allocator {
  int pad_0;
  Node* Build(Node* head, Node* next, unsigned char* p);
  void Throw(int n);
};

struct NodeList {
  char pad_0[0x34];
  Allocator alloc;   // 0x34
  Node* head;        // 0x38
  void AppendNodeAtEnd(unsigned char param_1);
};

// FUNCTION: 00bceb50
void NodeList::AppendNodeAtEnd(unsigned char param_1)
{
  Node* h = head;
  Node* n = alloc.Build(h, h->f4, &param_1);
  alloc.Throw(1);
  h->f4 = n;
  n->f4->f0 = n;
}
