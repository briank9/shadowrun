// STATUS: MATCH - wrong parameter count (ret N of the original), removes a key from an index map and renumbers the rest
// NAME: IndexedNameMap::Remove
// DOES: [Containers] Removes an entry from a table of numbered names and closes the gap: all higher numbers go down by one; returns false if it is not there.
struct IndexNode { IndexNode* left; IndexNode* parent; IndexNode* right; char key[0x28]; int val; __forceinline int& Value() { return val; } char color; char isnil; };
struct IndexTree;
struct IndexTreeIter { IndexNode* node; __forceinline IndexTreeIter() {} __forceinline IndexTreeIter(IndexNode* n) : node(n) {} };
struct IndexTreeRange { IndexTree* owner; IndexNode* cur; IndexNode* end; };
struct IndexTree { int alloc; IndexNode* head; int size;
  IndexTreeIter find(const int& key);          // 0x46f400
  IndexTreeRange* InitRange(IndexTreeRange* r);     // 0x46f6d0
  IndexTreeIter erase(IndexTreeIter it);       // 0x46fa60
};
struct IndexedNameMap { char pad[0xc]; IndexTree tree; bool Remove(const int& key); };
// FUNCTION: 00470550
bool IndexedNameMap::Remove(const int& key)
{
  IndexTree* t = &tree;
  IndexNode* n = t->find(key).node;
  IndexNode* e = t->head; if (n == e) return false;
  int index = n->val;
  IndexTreeRange tmp; IndexTreeRange* r = t->InitRange(&tmp); if (r->owner) { n = r->cur; e = r->owner->head; }while (n != e) { if (n->Value() > index) n->Value() -= 1; if (!n->isnil) { if (!n->right->isnil) { n = n->right; while (!n->left->isnil) n = n->left; } else { IndexNode* q; while (!(q = n->parent)->isnil && n == q->right) n = q; n = q; } } }
  IndexTreeIter i2(t->find(key).node); t->erase(i2);
  return true;
}
