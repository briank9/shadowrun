// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Locks a sorted tree, looks up a key and keeps the tree locked while the result is in use.
// NAME: LockedTree_FindGuard_00561410
struct Lock {
    int data[6];
    void __thiscall enter();
};
typedef unsigned __int64 Key;
struct Node {
    char pad[0x10];
    Key key;
};
struct Iterator {
    Node* p;
    Iterator(Node* n = 0) : p(n) {}
};
struct Tree {
    int alloc;
    Node* head;
    int count;
    Lock lock;
    Node* __thiscall LowerBoundKey(const Key& k);
    Iterator end() { return Iterator(head); }
    Iterator find(const Key& key) {
        Iterator where(LowerBoundKey(key));
        return where.p == head || key < where.p->key ? end() : where;
    }
};
struct LockedIterator {
    Tree* tree;
    Iterator it;
    LockedIterator(Tree* t, const Key& key);
};
// FUNCTION: 00561410
LockedIterator::LockedIterator(Tree* t, const Key& key) : it(0) {
    tree = t;
    t->lock.enter();
    it = t->find(key);
}
