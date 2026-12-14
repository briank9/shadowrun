// STATUS: MATCH
extern "C" int __cdecl strcmp(const char*, const char*);
struct Node {
    Node *left, *parent, *right;
    const char* key;
    int data;
    bool color, nil;
};
struct Tree {
    int count;
    Node* head;
    Node* FindStringKey(const char* const&);
};

// FUNCTION: 005374b0
Node* Tree::FindStringKey(const char* const& key) {
    Node* result = head;
    Node* node = head->parent;
    while (!node->nil) {
        if (strcmp(node->key, key) < 0) {
            node = node->right;
        } else {
            result = node;
            node = node->left;
        }
    }
    return result;
}
