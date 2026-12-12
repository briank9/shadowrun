// STATUS: MATCH
struct Key {
    __int64 first, second;
    bool operator<(const Key& other) const {
        if (first == other.first)
            return second < other.second;
        return first < other.first;
    }
};
struct Node {
    Node *left, *parent, *right;
    Key key;
    char data[24];
    bool red, nil;
};
struct Tree {
    unsigned reserved;
    Node* head;
    Node* FindNodeByKey(const Key& key);
};

// FUNCTION: 0046eee0
Node* Tree::FindNodeByKey(const Key& key) {
    Node* result = head;
    Node* current = head->parent;
    while (!current->nil) {
        if (current->key < key)
            current = current->right;
        else {
            result = current;
            current = current->left;
        }
    }
    return result;
}
