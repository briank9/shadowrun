// STATUS: PARTIAL
// Map_FindOrInsertIntKey (007efdc0)
struct Pair {
  int k;
  int pad;
  int v1;
  int v2;
};
struct Node {
  Node* left;
  Node* parent;
  Node* right;
  int pad;
  int key;
  int pad2;
  int val1;
  int val2;
  unsigned char color;
  unsigned char isNil;
};
struct Map {
  int pad;
  Node* head;
  Node** f_7ef8a0(Node** out, Node* where, Pair* val);
  int* findOrInsert(int* key) {
    Node* where = head;
    Node* p = where->parent;
    while (!p->isNil) {
      if (p->key < *key) {
        p = p->right;
      } else {
        where = p;
        p = p->left;
      }
    }
    if (where == head || *key < where->key) {
      Pair val;
      val.k = *key;
      val.v1 = 0;
      val.v2 = 0;
      Node* out;
      f_7ef8a0(&out, where, &val);
      return &out->val1;
    }
    return &where->val1;
  }
};
// FUNCTION: 007efdc0 ?findOrInsert@Map@@QAEPAHPAH@Z
int* fn(Map* m, int* k) { return m->findOrInsert(k); }
