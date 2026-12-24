// STATUS: MATCH
// DOES: [Network] Finds the first shared world update whose key is not before a given one.
// NAME: NetUpdateMap_LowerBound
struct Key {
    unsigned char type;
    unsigned id;
    unsigned char category, variant;
    unsigned index;
    bool operator<(const Key& rhs) const {
        return type < rhs.type || (type == rhs.type &&
            (id < rhs.id || (id == rhs.id &&
            (category < rhs.category || (category == rhs.category &&
            (index < rhs.index || (index == rhs.index && variant < rhs.variant)))))));
    }
};
struct Node {
    Node *left, *parent, *right;
    Key key;
    int value;
    unsigned char color, nil;
};
struct Tree {
    int pad;
    Node* head;
    Node* lowerBound(const Key&) const;
};

// FUNCTION: 0085d4c0
Node* Tree::lowerBound(const Key& key) const {
    Node* node = head->parent;
    Node* result = head;
    while (!node->nil) {
        if (node->key < key)
            node = node->right;
        else {
            result = node;
            node = node->left;
        }
    }
    return result;
}
