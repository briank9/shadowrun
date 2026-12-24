// STATUS: MATCH (gen_clusters: E13)
// DOES: [Core] Finds the first entry of a sorted tree that is not smaller than a key.
// NAME: Tree40_LowerBound_007a6e30
// std::_Tree::_Lbound: walk from the root, remember the last node whose key is not less than k.
typedef unsigned int Key;
struct Node {
    Node* left; Node* parent; Node* right;
    Key key;                                           // +0xc
    char pad_10[0x14];
    char color;                                        // +0x24
    char isnil;                                        // +0x25
};
struct Tree {
    int alloc;
    Node* head;                                        // +0x4
    Node* Lbound(const Key& k) const;
};

// FUNCTION: 007a6e30
Node* Tree::Lbound(const Key& k) const
{
        Node* p = head->parent;
        Node* w = head;
        while (!p->isnil)
            if (p->key < k) p = p->right;
            else { w = p; p = p->left; }
        return w;
}
