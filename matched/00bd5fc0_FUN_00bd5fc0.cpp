// STATUS: MATCH
// FUNCTION: 00bd5fc0
struct TNode {
    TNode* left;
    TNode* parent;
    TNode* right;
    unsigned short key;
    char pad_e[7];
    char isnil;
};
struct TTree {
    char pad_0[4];
    TNode* head;
    TNode* Lbound(const unsigned short* k);
};
TNode* TTree::Lbound(const unsigned short* k)
{
    TNode* r = head;
    TNode* n = head->parent;
    while (!n->isnil) {
        if (n->key < *k) {
            n = n->right;
        } else {
            r = n;
            n = n->left;
        }
    }
    return r;
}
