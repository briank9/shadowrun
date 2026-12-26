// STATUS: MATCH
// DOES: [Core] Adds a button binding to the list of the input object.
// NAME: GenericInput_AddBinding
// ported from sister 00491220 (List::InsertNode): head and the node maker live in one sub-object (alloc at 0x34, head at 0x38)
struct Node {
  void* f0;      // 0x00
  Node* f4;      // 0x04
};

struct Allocator {
  int pad_0;
  Node* head;    // +4 (0x38 in NodeList)
  Node* Build(Node* head, Node* next, unsigned char* p);
  void Throw(int n);
  __forceinline void Append(unsigned char& v) {
    Node* h = head;
    Node* n = Build(h, h->f4, &v);
    Throw(1);
    h->f4 = n;
    Node* q = n->f4;
    q->f0 = n;
  }
};

struct NodeList {
  char pad_0[0x34];
  Allocator alloc;   // 0x34
  void AppendNodeAtEnd(unsigned char param_1);
};

// FUNCTION: 00bceb50 ?AppendNodeAtEnd@NodeList@@QAEXE@Z
void NodeList::AppendNodeAtEnd(unsigned char param_1)
{
  alloc.Append(param_1);
}
