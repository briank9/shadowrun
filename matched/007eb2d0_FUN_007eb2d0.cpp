// STATUS: MATCH (gen_clusters: E13)
// DOES: [Core] Finds the first entry of a sorted tree that is not below a given number.
// NAME: Tree_LowerBound_007eb2d0
// std::_Tree::_Lbound: walk from the root, remember the last node whose key is not less than k.
typedef int Key;
struct Node {
    Node* left; Node* parent; Node* right;
    char pad_c[0x4];
    Key key;                                           // +0x10
    char pad_14[0xc];
    char color;                                        // +0x20
    char isnil;                                        // +0x21
};
struct Tree {
    int alloc;
    Node* head;                                        // +0x4
    Node* Lbound(const Key& k) const;
};

// FUNCTION: 007eb2d0
Node* Tree::Lbound(const Key& k) const
{
        Node* p = head->parent;
        Node* w = head;
        while (!p->isnil)
            if (p->key < k) p = p->right;
            else { w = p; p = p->left; }
        return w;
}
