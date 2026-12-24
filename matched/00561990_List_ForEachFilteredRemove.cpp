// STATUS: 46.6% EH guard and register allocation differ; holder/iterator slots match, g lives in esi instead of edi
// FLAGS: /O2 /Gy /EHsc
// List_ForEachFilteredRemove: lock a global set owner and walk its nodes. Entries that fail the map check are
// skipped; the others get their virtual slot 7 called and are erased (0x560be0 is std::_Tree::erase, 0x560110 is _Inc).
struct Obj {
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual void f3();
  virtual void f4();
  virtual void f5();
  virtual void f6();
  virtual void f7();
};

struct Node {
  Node* next;
  Node* prev;
  char pad_8[8];
  int key_lo;   // +0x10
  int key_hi;   // +0x14
  Obj* obj;     // +0x18
};

struct Map {
  int Find(int lo, int hi, int zero);   // 0x485d10
};

struct NodeRef {
  Node* cur;                            // local at esp+0x1c
  void Erase();                         // 0x560110
};

struct Lock {
  void Enter();                         // 0xbbb660
  void Leave();                         // 0xbbb6a0
};

struct ListOwner {
  char pad_0[4];
  Node* head;                           // +4, sentinel
  char pad_8[4];
  Lock lock;                            // +0xc
  Node** Next(Node** out, Node* n);     // 0x560be0
};

struct Guard {
  Lock* l;
  Guard(Lock* x) : l(x) { l->Enter(); }
  ~Guard() { l->Leave(); }
};

extern ListOwner* g_list_owner;         // DAT_01279b0c



// FUNCTION: 00561990
void List_ForEachFilteredRemove(Map* m) {
  ListOwner* g = g_list_owner;
  Guard guard(&g->lock);
  Node* holder = (Node*)g;
  NodeRef it;
  it.cur = g->head->next;
  while (it.cur != g->head) {
    Node* n = it.cur;
    if (m != 0 && m->Find(n->key_lo, n->key_hi, 0) == 0) {
      it.Erase();
    } else {
      if (n->obj != 0) {
        n->obj->f7();
      }
      it.cur = *g->Next(&holder, n);
    }
  }
}
