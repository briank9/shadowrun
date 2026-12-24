// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree with a lock against use by two threads at once.
// NAME: LockedTree_Init_0049d520
// Tree::InitWithCriticalSection: sentinel head node from Tree::Buynode (out of line), isnil=1, the three links point
// at the head, count=0, InitializeCriticalSection(&cs), field at +0x24 cleared, returns this.
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct Node {
  Node* left;                                          // +0x00
  Node* parent;                                        // +0x04
  Node* right;                                         // +0x08
  char pad_c[0x21 - 0x0c];
  char isnil;                                          // +0x21
};

struct Tree {
  char pad_0[4];
  Node* head;                                          // +0x04
  int count;                                           // +0x08
  char cs[0x18];                                       // +0x0c CRITICAL_SECTION
  int field_24;                                        // +0x24
  Node* Buynode();
  Tree* InitWithCriticalSection();
};

// FUNCTION: 0049d520
Tree* Tree::InitWithCriticalSection() {
  head = Buynode();
  head->isnil = 1;
  head->parent = head;
  head->left = head;
  char* c = cs;
  head->right = head;
  count = 0;
  InitializeCriticalSection(c);
  *(int*)(c + 0x18) = 0;
  return this;
}
