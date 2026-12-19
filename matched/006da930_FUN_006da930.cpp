// STATUS: PARTIAL
// FUN_006da930 (006da930)
struct Item {
  char pad[0x10];
  float m_10;
};
struct Node {
  Node* next;
  Node* prev;
  Item* val;
};
struct List {
  int pad;
  Node* head;
  Node* f_6da180(Node* pos, Node* prev, Item** val);
  void f_6d8d20(int n);
  void f_6da2a0(Node* pos, int n, Item** val);
};
struct Obj {
  char pad[0x40];
  List m_list;
  void insertSorted(Item* it) {
    Node* cur = m_list.head->next;
    while (cur != m_list.head) {
      if ((double)cur->val->m_10 > (double)it->m_10) {
        m_list.f_6da2a0(cur, 1, &it);
        return;
      }
      cur = cur->next;
    }
    Node* n = m_list.f_6da180(m_list.head, m_list.head->prev, &it);
    m_list.f_6d8d20(1);
    m_list.head->prev = n;
    n->prev->next = n;
  }
};
// FUNCTION: 006da930 ?insertSorted@Obj@@QAEXPAUItem@@@Z
void fn(Obj* o, Item* it) { o->insertSorted(it); }
