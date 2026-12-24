// STATUS: MATCH
// DOES: [Objects] Removes all entries from the locked table of object names.
// NAME: NamedObjects_Clear_004b79f0
// List::ClearLocked (Tree-style list): EnterCriticalSection(&cs), free the tree under head->parent (thiscall member),
// reset head to the empty sentinel (parent=head, count=0, left=head, right=head), LeaveCriticalSection(&cs).
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Node {
  Node* left;                                          // +0x00
  Node* parent;                                        // +0x04
  Node* right;                                         // +0x08
};

struct List {
  char pad_0[4];
  Node* head;                                          // +0x04
  int count;                                           // +0x08
  char cs[0x18];                                       // +0x0c CRITICAL_SECTION
  void FreeNodeRecursive(Node* n);
  void ClearLocked();
};

// FUNCTION: 004b79f0
void List::ClearLocked() {
  EnterCriticalSection(cs);
  FreeNodeRecursive(head->parent);
  head->parent = head;
  count = 0;
  head->left = head;
  Node* h = head;
  h->right = h;
  LeaveCriticalSection(cs);
}
