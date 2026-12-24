// STATUS: MATCH
// DOES: [Core] Finds the first entry of a sorted tree that is not smaller than a key.
// NAME: Tree_LowerBound_006a2150
struct Name { char name[0x48]; };
struct Id { unsigned __int64 value; };
struct Key : Name, Id {
    bool operator<(const Key& other) const {
        const Id* rhs = &other;
        const Id* lhs = this;
        return lhs->value < rhs->value;
    }
};
struct Node {
    Node *left, *parent, *right;
    int pad;
    Key key;
    char data[0x18];
    unsigned char color;
    bool isNil;
};
struct Tree {
    int compare;
    Node* head;
    Node* FindLowerBoundKey(const Key& key) const;
};

// FUNCTION: 006a2150
Node* Tree::FindLowerBoundKey(const Key& key) const {
    Node* bound = head;
    Node* node = head->parent;
    while (!node->isNil) {
        if (node->key < key) {
            node = node->right;
        } else {
            bound = node;
            node = node->left;
        }
    }
    return bound;
}
