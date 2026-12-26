// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Moves the letters used in the last frame to the end of the list, so that the oldest ones are reused first.
// NAME: XuiFont_SortUsedGlyphs
extern bool g_enabled;

struct Node {
  char pad_0[0x4c];
  Node* next;
  Node* prev;
  char pad_54;
  bool flagged;
};

struct List {
  char pad_0[0xcc];
  Node* head;
  Node* tail;
  void UnlinkNode(Node* node);
  void AppendNode(Node* node);
  void ClearFlaggedEntries();
};

// FUNCTION: 00ba88d1
void List::ClearFlaggedEntries() {
  if (!g_enabled) return;
  Node* last = tail;
  Node* node = head;
  while (node != last) {
    Node* next = node->next;
    if (node->flagged) {
      UnlinkNode(node);
      AppendNode(node);
      node->flagged = false;
    }
    node = next;
  }
  if (node) node->flagged = false;
}
