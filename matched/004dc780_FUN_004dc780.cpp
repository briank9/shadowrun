// STATUS: MATCH (gen_clusters: E13)
// DOES: [Core] Finds the first entry of a sorted tree whose key is not smaller than a given one.
// NAME: Tree_LowerBound_004dc780
// std::_Tree::_Lbound: walk from the root, remember the last node whose key is not less than k.
typedef unsigned int Key;
struct Node {
    Node* left; Node* parent; Node* right;
    Key key;                                           // +0xc
    char pad_10[0x4];
    char color;                                        // +0x14
    char isnil;                                        // +0x15
};
struct Tree {
    int alloc;
    Node* head;                                        // +0x4
    Node* Lbound(const Key& k) const;
};

// FUNCTION: 004dc780
Node* Tree::Lbound(const Key& k) const
{
        Node* p = head->parent;
        Node* w = head;
        while (!p->isnil)
            if (p->key < k) p = p->right;
            else { w = p; p = p->left; }
        return w;
}
