// STATUS: MATCH
// DOES: [Core] Turns a part of a sorted tree to the right to keep it balanced.
// NAME: Tree_RotateRight_0067c890
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char payload[0x13c];
    char color;
    bool nil;
};
struct Tree {
    int allocator;
    Node* head;
    void rotateRight(Node*);
};

// FUNCTION: 0067c890
void Tree::rotateRight(Node* n) {
    Node* left = n->left;
    n->left = left->right;
    if (!left->right->nil)
        left->right->parent = n;
    left->parent = n->parent;
    if (n == head->parent)
        head->parent = left;
    else if (n == n->parent->right)
        n->parent->right = left;
    else
        n->parent->left = left;
    left->right = n;
    n->parent = left;
}
