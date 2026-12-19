// FLAGS: /O2 /Gy /GS-
struct Node {
  char pad0[0xc];
  Node* m_head;
  short m_tailKey;
  short m_nextKey;
  Node* m_next;
};
struct List {
  char pad0[0x10];
  Node* m_head;
  char pad14[0x14];
  Node* m_parent;
};
// FUNCTION: 00adee20
void __cdecl List_Replace(List* list, Node* oldNode, Node* newNode, short key) {
  Node* cur = list->m_head;
  if (!cur) {
    if (list->m_parent) {
      list->m_parent->m_head = newNode;
      list->m_parent->m_tailKey = key;
    }
    return;
  }
  if (cur == oldNode) {
    list->m_head = newNode;
    if (list->m_parent) {
      list->m_parent->m_head = newNode;
      list->m_parent->m_tailKey = key;
    }
    return;
  }
  while (cur->m_next != oldNode) {
    cur = cur->m_next;
  }
  cur->m_next = newNode;
  cur->m_nextKey = key;
}
