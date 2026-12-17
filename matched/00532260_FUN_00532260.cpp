// STATUS: MATCH
struct TNode {
  TNode* left;
  int p4;
  TNode* right;
  unsigned char key;
  char pad_d[0x18];
  unsigned char isnil;
};
struct Hdr2 { char pad_0[4]; TNode* root; };
struct Wrap2 {
  char pad_0[4];
  Hdr2* head;
  TNode* Find(const unsigned char* k);
};
// FUNCTION: 00532260
TNode* Wrap2::Find(const unsigned char* k) {
  Hdr2* h = head;
  TNode* n = h->root;
  TNode* res = (TNode*)h;
  if (!n->isnil) {
    unsigned char key = *k;
    do {
      if (n->key < key) n = n->right;
      else { res = n; n = n->left; }
    } while (!n->isnil);
  }
  return res;
}
