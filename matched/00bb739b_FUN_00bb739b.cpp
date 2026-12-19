// STATUS: PARTIAL
// FUN_00bb739b (00bb739b)
struct Node {
  int pad[2];
  Node* next;
};
struct Pool {
  char pad0[0x18];
  Node* m_18;
  Node* m_1c;
  int m_20;
  int m_24;
  int m_28;
  short m_2c;
  short m_2e;
  Node* m_30;
  char pad1[0x18];
  Node m_4c;
  char pad2[0x10];
  Node* m_68;
  char pad3[0x18];
  Node m_84;
  char pad4[0x10];
  Node* m_a0;
  void f_bb7250(Node* n);
  void reset() {
    while (m_30 != &m_4c) f_bb7250(m_30);
    while (m_68 != &m_84) f_bb7250(m_68);
    m_a0 = &m_84;
    while (m_18) {
      Node* n = m_18;
      m_18 = n->next;
      n->next = m_1c;
      m_1c = n;
    }
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 1;
  }
};
// FUNCTION: 00bb739b ?reset@Pool@@QAEXXZ
void fn(Pool* p) { p->reset(); }
