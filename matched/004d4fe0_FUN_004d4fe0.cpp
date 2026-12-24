// STATUS: MATCH (gen_clusters: E05)
// DOES: [Core] Finds the first entry of a sorted tree whose key is not smaller than a given one and returns its place in the tree.
// NAME: Tree_LowerBoundPlace_004d4fe0
// std::_Tree lower_bound: iterator(_Lbound(k)); the iterator has a user copy ctor -> returned through the hidden pointer.
typedef unsigned int Key;
struct Node {
    Node* left; Node* parent; Node* right;
    Key key;                                           // +0xc
    char pad_10[0x4];
    char color;                                        // +0x14
    char isnil;                                        // +0x15
};
struct It { Node* p; It(Node* n) : p(n) {} It(const It& o) : p(o.p) {} };
struct Tree {
    int alloc;
    Node* head;                                        // +0x4
    Node* Lbound(const Key& k) const {
            Node* p = head->parent;
            Node* w = head;
            while (!p->isnil)
                if (p->key < k) p = p->right;
                else { w = p; p = p->left; }
            return w;
    }
    It lower_bound(const Key& k);
};

// FUNCTION: 004d4fe0
It Tree::lower_bound(const Key& k) { return It(Lbound(k)); }
