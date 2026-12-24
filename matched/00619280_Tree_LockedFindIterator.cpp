// STATUS: MATCH
// DOES: [Loading] Locks the table of loaded physics shapes and looks one up by its id.
// NAME: Havok::PhysicsFileTable::LockAndFind
struct CriticalSection { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection *);

typedef unsigned __int64 Key;
struct Node {
  char pad[0x10];
  Key key;
};
struct Iterator {
  Node *p;
  Iterator(Node *n = 0) : p(n) {}
};
struct Tree {
  int alloc;
  Node *head;
  int count;
  CriticalSection lock;
  Node *LowerBoundKey(const Key &);
  Iterator end() { return Iterator(head); }
  Iterator find(const Key &key) {
    Iterator where(LowerBoundKey(key));
    return where.p == head || key < where.p->key ? end() : where;
  }
};
struct LockedIterator {
  Tree *tree;
  Iterator it;
  LockedIterator(Tree *t, const Key &key);
};

// FUNCTION: 00619280
LockedIterator::LockedIterator(Tree *t, const Key &key) {
  tree = t;
  EnterCriticalSection(&t->lock);
  it = t->find(key);
}
